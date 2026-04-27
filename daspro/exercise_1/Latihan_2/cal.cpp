#include <iostream>
#include <string>

using namespace std;


#include<iostream>
#include<string>

using namespace std;

int main() { 
 int pilihan;
 while (true) { //looping
 float a, b;
 cout << "======= Kalkulator  C++ =======" << endl << endl;
 cout << " 1. Penjumlahan" << endl;
 cout << " 2. Pengurangan" << endl;
 cout << " 3. Perkalian" << endl;
 cout << " 4. Pembagian" << endl;
 cout << " 5. Rata-rata" << endl;
 cout << " 0. Exit" << endl;
 cout << "Pilih Menu: ";
 cin >> pilihan;


 if (pilihan == 0) {  //kalau input 0 == kode berenti
  cout << "Exit" << endl;
  break;
 }

 if (pilihan >= 1 && pilihan <6) { //kalo input 1-5 kode valid dan looping
  cout << "Masukan angka pertama: ";
  cin >> a;
  cout << "Masukan angka kedua: ";
  cin >> b;
 }





 switch(pilihan) {
 case 0:
  cout << "Keluar. . .";
  return 0;
 case 1:
  cout << "Hasil: " << a + b << endl;
  break;
 case 2:
  cout << "Hasil: " << a - b << endl;
  break;
 case 3:
  cout << "Hasil: " << a * b << endl;
  break;
 case 4:
  cout << "Hasil: " << a / b << endl;
  break;
 case 5:
  cout << "Hasil: " << (a + b)/2.0 << endl;
  break;
 default:
  cout << "Menu tidak valid!" << endl;
 }
}
return 0; 
}