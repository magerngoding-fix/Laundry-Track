#include "csv_manager.h"
#include <fstream>
#include <sstream>
#include <algorithm>

static std::string rapikanSpasi(const std::string& str) {
    std::size_t awal = str.find_first_not_of(" \t\r\n");
    if (awal == std::string::npos) return "";
    std::size_t akhir = str.find_last_not_of(" \t\r\n");
    return str.substr(awal, akhir - awal + 1);
}

std::string bersihkanTeksCSV(std::string teks) {
    std::replace(teks.begin(), teks.end(), ',', ' ');
    std::replace(teks.begin(), teks.end(), '\n', ' ');
    std::replace(teks.begin(), teks.end(), '\r', ' ');
    return rapikanSpasi(teks);
}

bool muatDataLaundry(const std::string& filePlg,
                     const std::string& filePsn,
                     std::vector<Pelanggan>& daftarPlg,
                     std::vector<PesananLaundry>& daftarPsn) {
    daftarPlg.clear();
    daftarPsn.clear();

    // 1. Muat data pelanggan
    std::ifstream inPlg(filePlg);
    if (!inPlg.is_open()) {
        std::ofstream buatPlg(filePlg);
        if (!buatPlg.is_open()) return false; // Path/folder data/ tidak ketemu
        buatPlg.close();
    } else {
        std::string baris;
        while (std::getline(inPlg, baris)) {
            if (rapikanSpasi(baris).empty()) continue;

            std::stringstream ss(baris);
            Pelanggan p;
            std::string totalTrxStr;

            std::getline(ss, p.id_pelanggan, ',');
            std::getline(ss, p.nama, ',');
            std::getline(ss, p.no_hp, ',');
            std::getline(ss, totalTrxStr, ',');

            p.id_pelanggan = rapikanSpasi(p.id_pelanggan);
            p.nama = rapikanSpasi(p.nama);
            p.no_hp = rapikanSpasi(p.no_hp);
            totalTrxStr = rapikanSpasi(totalTrxStr);

            p.total_transaksi = totalTrxStr.empty() ? 0 : std::stoi(totalTrxStr);
            daftarPlg.push_back(p);
        }
        inPlg.close();
    }

    // 2. Muat data pesanan
    std::ifstream inPsn(filePsn);
    if (!inPsn.is_open()) {
        std::ofstream buatPsn(filePsn);
        if (!buatPsn.is_open()) return false; // Path/folder data/ tidak ketemu
        buatPsn.close();
    } else {
        std::string baris;
        while (std::getline(inPsn, baris)) {
            if (rapikanSpasi(baris).empty()) continue;

            std::stringstream ss(baris);
            PesananLaundry psn;
            std::string beratStr, hargaStr, deadlineStr;

            std::getline(ss, psn.kode_nota, ',');
            std::getline(ss, psn.id_pelanggan, ',');
            std::getline(ss, psn.jenis_layanan, ',');
            std::getline(ss, beratStr, ',');
            std::getline(ss, hargaStr, ',');
            std::getline(ss, deadlineStr, ',');
            std::getline(ss, psn.status_cucian, ',');
            std::getline(ss, psn.status_bayar, ',');

            psn.kode_nota = rapikanSpasi(psn.kode_nota);
            psn.id_pelanggan = rapikanSpasi(psn.id_pelanggan);
            psn.jenis_layanan = rapikanSpasi(psn.jenis_layanan);
            beratStr = rapikanSpasi(beratStr);
            hargaStr = rapikanSpasi(hargaStr);
            deadlineStr = rapikanSpasi(deadlineStr);
            psn.status_cucian = rapikanSpasi(psn.status_cucian);
            psn.status_bayar = rapikanSpasi(psn.status_bayar);

            psn.berat_kg = beratStr.empty() ? 0.0 : std::stod(beratStr);
            psn.total_harga = hargaStr.empty() ? 0.0 : std::stod(hargaStr);
            psn.sisa_jam_deadline = deadlineStr.empty() ? 0 : std::stoi(deadlineStr);

            daftarPsn.push_back(psn);
        }
        inPsn.close();
    }

    return true;
}

bool simpanSemuaData(const std::string& filePlg,
                     const std::string& filePsn,
                     const std::vector<Pelanggan>& daftarPlg,
                     const std::vector<PesananLaundry>& daftarPsn) {
    std::ofstream outPlg(filePlg);
    if (!outPlg.is_open()) return false;

    for (const auto& p : daftarPlg) {
        outPlg << bersihkanTeksCSV(p.id_pelanggan) << ","
               << bersihkanTeksCSV(p.nama) << ","
               << bersihkanTeksCSV(p.no_hp) << ","
               << p.total_transaksi << "\n";
    }
    outPlg.close();

    std::ofstream outPsn(filePsn);
    if (!outPsn.is_open()) return false;

    for (const auto& psn : daftarPsn) {
        outPsn << bersihkanTeksCSV(psn.kode_nota) << ","
               << bersihkanTeksCSV(psn.id_pelanggan) << ","
               << bersihkanTeksCSV(psn.jenis_layanan) << ","
               << psn.berat_kg << ","
               << psn.total_harga << ","
               << psn.sisa_jam_deadline << ","
               << bersihkanTeksCSV(psn.status_cucian) << ","
               << bersihkanTeksCSV(psn.status_bayar) << "\n";
    }
    outPsn.close();

    return true;
}

bool hapusPelanggan(std::vector<Pelanggan>& daftarPlg,
                    const std::vector<PesananLaundry>& daftarPsn,
                    const std::string& idPelanggan) {
    // Tolak hapus jika pelanggan masih punya pesanan terkait (cegah orphan data)
    bool masihAdaPesanan = std::any_of(daftarPsn.begin(), daftarPsn.end(),
        [&idPelanggan](const PesananLaundry& psn) {
            return psn.id_pelanggan == idPelanggan;
        });
    if (masihAdaPesanan) return false;

    auto it = std::find_if(daftarPlg.begin(), daftarPlg.end(),
        [&idPelanggan](const Pelanggan& p) {
            return p.id_pelanggan == idPelanggan;
        });
    if (it != daftarPlg.end()) {
        daftarPlg.erase(it);
        return true;
    }
    return false;
}

bool hapusPesanan(std::vector<PesananLaundry>& daftarPsn,
                  std::vector<Pelanggan>& daftarPlg,
                  const std::string& kodeNota) {
    auto it = std::find_if(daftarPsn.begin(), daftarPsn.end(),
        [&kodeNota](const PesananLaundry& psn) {
            return psn.kode_nota == kodeNota;
        });
    if (it == daftarPsn.end()) return false;

    // Salin id_pelanggan sebelum iterator dihapus oleh erase()
    std::string idPlg = it->id_pelanggan;
    daftarPsn.erase(it);

    auto itPlg = std::find_if(daftarPlg.begin(), daftarPlg.end(),
        [&idPlg](const Pelanggan& p) {
            return p.id_pelanggan == idPlg;
        });
    if (itPlg != daftarPlg.end() && itPlg->total_transaksi > 0) {
        itPlg->total_transaksi--;
    }

    return true;
}