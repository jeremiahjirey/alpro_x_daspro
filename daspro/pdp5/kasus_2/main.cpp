#include<iostream>
using namespace std;

int main() {
	cout << "Program E-Parkir" << 	endl;
	int jenis_kendaraan, jam_parkir, harga, total;
	cout << "1. Sepeda Motor, Sepeda Listrik, Tosa, Sepeda" << endl; 
	cout << "2. Mobil" << endl;
	cout << "3. Mini Truck, Truck, Mini Bus, Bus" << endl;
	cout << "Masukan jenis kendaraan: ";cin >> jenis_kendaraan;
	cout << "Masukan waktu parkir (jam): ";cin >> jam_parkir;
   
	if (jam_parkir > 0){	
	if (jenis_kendaraan == 1) {
		harga = 3000;
	if (jam_parkir >= 12) {
		total = 50000;
		cout << "Anda parkir menginap Rp" << total;
	}else {
		total = harga * jam_parkir;
		cout << "Total biaya parkir Rp" << total;
	}
	} else if (jenis_kendaraan == 2) {
		harga = 5000;
	if (jam_parkir >= 12) {
		total = 75000;
		cout << "Anda parkir menginap Rp" << total;
	}else {
		total = harga * jam_parkir;
		cout << "Total biaya parkir Rp" << total;
	}

	} else if (jenis_kendaraan == 3) {
		harga = 25000;
	if (jam_parkir >= 12) {
		total = 250000;
		cout << "Anda parkir menginap Rp" << total;
	}else {
		total = harga * jam_parkir;
		cout << "Total biaya parkir Rp" << total;
	}

	} else {
		cout<< "Jenis kendaraan tidak ada" << endl;
	}
	
	} else {
		cout << "Jam parkir tidak boleh 0 atau negative";
	}

	

	

	

    return 0;

}