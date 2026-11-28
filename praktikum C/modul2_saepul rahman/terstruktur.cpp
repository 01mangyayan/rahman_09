#include <iostream>
#include <iomanip>
#include <string>

int main() {
    std::string namaBarang;
    double hargaSatuan;
    int jumlahBeli;
    double persenDiskon;

    const double PPN = 11.0; // konstanta 11%

    std::cout << "Nama barang : ";
    std::cin >> namaBarang;
    std::cout << "Harga satuan : ";
    std::cin >> hargaSatuan;
    std::cout << "Jumlah beli : ";
    std::cin >> jumlahBeli;
    std::cout << "Diskon (%) : ";
    std::cin >> persenDiskon;

    double subtotal = hargaSatuan * jumlahBeli;
    double potonganDiskon = subtotal * persenDiskon / 100.0;
    double setelahDiskon = subtotal - potonganDiskon;
    double nilaiPPN = setelahDiskon * PPN / 100.0;
    double totalBayar = setelahDiskon + nilaiPPN;

    std::cout << "\n===== STRUK PEMBELIAN =====\n";
    std::cout << std::fixed << std::setprecision(2);
    
    std::cout << std::left << std::setw(15) << "Barang" << ": " << namaBarang << "\n";
    std::cout << std::left << std::setw(15) << "Harga satuan" << ": Rp " << std::right << std::setw(10) << hargaSatuan << "\n";
    std::cout << std::left << std::setw(15) << "Jumlah" << ": " << jumlahBeli << "\n";
    std::cout << std::left << std::setw(15) << "Subtotal" << ": Rp " << std::right << std::setw(10) << subtotal << "\n";
    std::cout << std::left << std::setw(15) << "Diskon (10%)" << ": Rp " << std::right << std::setw(10) << potonganDiskon << "\n";
    std::cout << std::left << std::setw(15) << "Setelah diskon" << ": Rp " << std::right << std::setw(10) << setelahDiskon << "\n";
    std::cout << std::left << std::setw(15) << "PPN 11%" << ": Rp " << std::right << std::setw(10) << nilaiPPN << "\n";
    std::cout << std::left << std::setw(15) << "Total bayar" << ": Rp " << std::right << std::setw(10) << totalBayar << "\n";
    std::cout << "============================\n";

    return 0;
}
