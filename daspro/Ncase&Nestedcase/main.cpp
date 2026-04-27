#include <iostream>
#include<string>
using namespace std;

int main() {
    int qtyPensilA, qtyPensilB, qtyPrinterA;
    string fullPackage; // untuk printer B: Ya/Tidak
    int qtyPrinterB;

    // Harga satuan barang
    int hargaPensilA = 1500;
    int hargaPensilB = 2000;
    int hargaPrinterA = 1000000;
    int hargaPrinterB = 1500000;

    // Input barang
    cout << "Masukkan jumlah pensil A: ";cin >> qtyPensilA;
    cout << "Masukkan jumlah pensil B: ";cin >> qtyPensilB;
    cout << "Masukkan jumlah printer A: ";cin >> qtyPrinterA;
    cout << "Masukkan jumlah printer B: ";cin >> qtyPrinterB;
    cout << "Apakah printer B full package (Ya/Tidak)? ";cin >> fullPackage;
    //  Total harga per barang
    int total_harga_pa = qtyPensilA * hargaPensilA;
    int total_harga_pb = qtyPensilB * hargaPensilB;
    int total_harga_ra = qtyPrinterA * hargaPrinterA;
    int total_harga_rb = qtyPrinterB * hargaPrinterB;
    // Total pengeluaran tanpa diskon
    int totalTanpaDiskon =
        (qtyPensilA * hargaPensilA) +
        (qtyPensilB * hargaPensilB) +
        (qtyPrinterA * hargaPrinterA) +
        (qtyPrinterB * hargaPrinterB);

    // Hitung diskon pembelian
    int totalSetelahDiskon = totalTanpaDiskon;

    // Pensil A: >10 diskon 10%
    if (qtyPensilA > 10) {
        totalSetelahDiskon -= qtyPensilA * hargaPensilA * 0.10;
    }

    // Pensil B: >10 potongan 10.000
    if (qtyPensilB > 10) {
        totalSetelahDiskon -= 10000;
    }

    // Printer A: minimal 2 diskon 25%
    if (qtyPrinterA >= 2) {
        totalSetelahDiskon -= qtyPrinterA * hargaPrinterA * 0.25;
    }

    // Printer B: full package diskon 500.000
    if (fullPackage == "Ya" || fullPackage == "ya") {
        totalSetelahDiskon -= 500000;
    }

    

    // Output hasil
    cout << "==============================" << endl;
    cout << "Total harga pensil A: Rp " << total_harga_pa << endl;
    cout << "Total harga pensil B: Rp " << total_harga_pb << endl;
    cout << "Total harga printer A: Rp " << total_harga_ra << endl;
    cout << "Total harga printer A: Rp " << total_harga_ra << endl;
    cout << "Total harga tanpa diskon : Rp " << totalTanpaDiskon << endl;
    cout << "Total harga setelah diskon: Rp " << totalSetelahDiskon << endl;
    cout << "==============================" << endl;

    return 0;
}
