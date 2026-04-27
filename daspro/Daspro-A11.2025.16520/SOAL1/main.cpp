//Soal 1
#include<iostream>
using namespace std;

int main()
{
	int menu,jumlah = 0, harga = 0, total = 0, potongan = 0, bayar = 0;
	char ukuran;
	cout << "		====== Kedai Kopi Pointer ======" << endl;
	cout << "	====== MENU ======" << "		====== HARGA ======" << endl;
	cout << "1. Javanese Pistachio Latte (JPL)	= 25 (R) 32 (L)" << endl;
	cout << "1. Javanese Aren Latte (JAL)		= 27 (R) 35 (L)" << endl;
	cout << "Silahkan Pilih Menu(1/2): "; cin >> menu;
	cout << "Silahkan Pilih Ukuran (R/L): "; cin >> ukuran;
	cout << "Silahkan Pilih Jumlah Pesanan: "; cin >> jumlah;
	
	if (menu == 1 && ukuran == 'L') harga = 32;
	else if (menu == 1 && ukuran =='R') harga = 25;
	else if (menu == 2 && ukuran =='L') harga = 35;
	else if (menu == 2 && ukuran =='R') harga = 27;
	else {
		cout << "Menu Kosong";
	}
	total += harga * jumlah;
	if (menu == 1 && ukuran == 'L' > 1 | menu == 1 && ukuran == 'L' >= 3) potongan = 5;	
	else if (menu == 2 && ukuran =='L' > 1 | menu == 2 && ukuran =='L' >= 2) potongan = 2;
	else {
		potongan = 0;
	}
	potongan += potongan;	
	bayar += total - potongan;
	cout << "Total: " << total << endl;
	cout << "Potongan: " << potongan << endl;
	cout << "Total pembayaran: " << bayar;
	
	
	
	
return 0;	
}