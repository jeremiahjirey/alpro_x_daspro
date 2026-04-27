//Soal 2 P1
#include<iostream>
using namespace std;

int main() {
	int menu,jumlah = 0, harga = 0, total = 0, potongan = 0, bayar = 0, jumlah_menu = 0, n;
	n = 0;
	char ukuran;
	while (true) {
		cout << "		====== Kedai Kopi Pointer ======" << endl;
		cout << "	====== MENU ======" << "		====== HARGA ======" << endl;
		cout << "1. Javanese Pistachio Latte (JPL)	= 25 (R) 32 (L)" << endl;
		cout << "1. Javanese Aren Latte (JAL)		= 27 (R) 35 (L)" << endl;
		cout << "Silahkan Pilih Menu(1/2): "; cin >> menu;
		cout << "Silahkan Pilih Ukuran (R/L): "; cin >> ukuran;
		cout << "Silahkan Pilih Jumlah Pesanan: "; cin >> jumlah;
		
			for (int i = 1; i <= jumlah_menu; i++) {
				cout << "Menu ke-" << i << endl;
				cout << "Silahkan Pilih Menu(1/2): "; cin >> menu;
				cout << "Silahkan Pilih Jumlah Pesanan: "; cin >> jumlah;
				/// if menu
				if (menu == 1 && ukuran == 'L') harga = 32;
				else if (menu == 1 && ukuran =='R') harga = 25;
				else if (menu == 2 && ukuran =='L') harga = 35;
				else if (menu == 2 && ukuran =='R') harga = 27;
				else {
				cout << "Menu Kosong";
				}
		
				total += harga * jumlah;
			
				//if potongan
				if (menu == 1 >= 5) potongan = 20;	
				else if (menu == 2 >= 5) potongan = 10;
				else {
					potongan = 0;
				}
				potongan += potongan;
				bayar += total - potongan;
				cout << "Total: " << total << endl;
				cout << "Potongan: " << potongan << endl;
				cout << "Total pembayaran: " << bayar;		
			}//kurung for 1
				if (jumlah_menu > 1) {
					cout << "Pesan Lagi?\n[1.Ya | 2.Tidak";cin >> n;
				}
				else {
					break;
				}
	}//kurung while
		
	return 0;	
}// kurung end