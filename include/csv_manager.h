#ifndef CSV_MANAGER_H
#define CSV_MANAGER_H

#include <string>
#include <vector>
#include "models.h"

std::string bersihkanTeksCSV(std::string teks);

bool muatDataLaundry(const std::string& filePlg,
                     const std::string& filePsn,
                     std::vector<Pelanggan>& daftarPlg,
                     std::vector<PesananLaundry>& daftarPsn);

bool simpanSemuaData(const std::string& filePlg,
                     const std::string& filePsn,
                     const std::vector<Pelanggan>& daftarPlg,
                     const std::vector<PesananLaundry>& daftarPsn);

bool hapusPelanggan(std::vector<Pelanggan>& daftarPlg,
                    const std::vector<PesananLaundry>& daftarPsn,
                    const std::string& idPelanggan);

bool hapusPesanan(std::vector<PesananLaundry>& daftarPsn,
                  std::vector<Pelanggan>& daftarPlg,
                  const std::string& kodeNota);

#endif