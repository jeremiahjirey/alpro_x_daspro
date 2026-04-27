#include<iostream>

using namespace std;

int main() {

	cout << "Menghitung Upah Karyawan" << endl;
	float upah_reguler, jam_kerja, overpay, upah_per_jam = 0, total;
	cout << "Masukan upah per jam: ";cin >> upah_per_jam;
	cout << "Masukan jam kerja: ";cin >> jam_kerja;
	upah_reguler = jam_kerja * upah_per_jam;
	
	if (jam_kerja > 30) {
        	overpay = (jam_kerja - 30) * upah_per_jam * 0.4;
   	} 
    	else if (jam_kerja < 30) {
                overpay = (30 - jam_kerja) * upah_per_jam * 0.2;
    	}
	total = upah_reguler + overpay;
	cout << "====Rincian Gaji====" << endl;
	cout << "Upah Reguler: " << upah_reguler << endl;
	cout << "Overpay: " << overpay << endl;
	cout << "Total: " << total;
	

return 0;

}