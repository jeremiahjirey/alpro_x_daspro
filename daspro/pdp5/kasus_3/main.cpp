#include<iostream>

using namespace std;

int main() {

	cout << "Selamat Datang di Toko BABA SLAMET" << endl;
	int jumlah_tinta, jumlah_paper, jumlah_flashdisk; 	
	cout << "Daftar barang diskon di bulan oktober: " << endl;
	cout << "1. Kertas PAPER A4 80 gram " << endl;
	cout << "2. Tinta warna printer EPSON merk INKQ" << endl;
	cout << "3. Flashdisk SUNDRIVE 64 64GB" << endl << endl;
	cout << "Silahkan pilih barang sesuai kebutuhan" << endl;
	cout << "Masukan jumlah Kertas PAPER A4 80 gram yang akan dibeli: ";cin >> jumlah_paper;
	cout << "Masukan jumlah Tinta warna printer EPSON merk INKQ yang akan dibeli: ";cin >> jumlah_tinta;
	cout << "Masukan jumlah Flashdisk SUNDRIVE 64 64GB yang akan dibeli :";cin >> jumlah_flashdisk;
	

	int harga_paper = 55000;
	int harga_tinta = 125000;
	int harga_flashdisk= 180000;

	int total_paper = harga_paper * jumlah_paper;
	int total_tinta = harga_tinta * jumlah_tinta;
	int total_flashdisk = harga_flashdisk * jumlah_flashdisk; 
	
	int total_tanpa_diskon = (jumlah_paper * harga_paper) + (jumlah_tinta * harga_tinta) + (jumlah_flashdisk * harga_flashdisk);
	int total_dengan_diskon = total_tanpa_diskon;

	if (jumlah_tinta > 0 && jumlah_paper > 0 && jumlah_flashdisk > 0) {
	
	if (jumlah_paper >= 3 && jumlah_paper <= 5) {
	
		total_dengan_diskon -= jumlah_paper * harga_paper * 0.05;
	
	} else if (jumlah_paper >= 6 && jumlah_paper <= 10) {

		total_dengan_diskon -= jumlah_paper * harga_paper * 0.10;

	} else if (jumlah_paper >= 11 && jumlah_paper <=15) {

		total_dengan_diskon -= jumlah_paper * harga_paper * 0.15;
	
	} else if (jumlah_paper > 15) {
	
		total_dengan_diskon -= jumlah_paper * harga_paper * 0.20;

	} else if (jumlah_tinta >=3 && jumlah_tinta <= 10) {

		total_dengan_diskon -= jumlah_tinta * harga_tinta * 0.10; 

	} else if (jumlah_tinta > 10) {

		total_dengan_diskon -= jumlah_tinta * harga_tinta * 0.10 - 2000;

	} else if (jumlah_flashdisk > 10) {

		total_dengan_diskon -= 250000;

	} else if (jumlah_tinta > 28) {

		total_dengan_diskon -= 750000;
	} else {
		cout << "Anda tidak mendapat diskon karena barang tidak memenuhi kuantitas minimal diskon" << endl;
	}
	} else {
	
		cout << "Jumlah barang tidak boleh 0 atau minus" << endl;
		return 0;
	
	}


 	

	cout << "Total harga kertas PAPER A4 80 gram tanpa diskon: " << total_paper << endl;
	cout << "Total harga tinta warna EPSON merk INKQ tanpa diskon: " << total_tinta << endl;
	cout << "Total harga Flashdisk SUNDRIVE 64 64GB tanpa diskon: " << total_flashdisk << endl;
	cout << "Total semua barang tanpa diskon: " << total_tanpa_diskon << endl;
	cout << "Total semua barang setelah diskon: " << total_dengan_diskon << cout ";

		
	
    return 0;

}