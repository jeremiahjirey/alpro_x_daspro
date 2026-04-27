#include<iostream>

using namespace std;


// 1. y = a^3 + 7 . Tentukan hasil dari y
int main() {
  cout << "1. y = a^3 + 7 . Tentukan hasil dari y" << endl << endl;
  int a;
  cout << "a: ";
  cin >> a ;

  int y = (a*a*a) + 7;
  cout << "hasil dari y = a^3 + 7 adalah " << y << endl << endl;

// 2. y = ax^2 + bx + c . Tentukan hasil dari y
  cout << "2. y = ax^2 + bx + c . Tentukan hasil dari y" << endl << endl;
  int ax, bx, c;
  cout << "Masukkan nilai ax, bx, c: ";
  cin >> ax >> bx >> c;
  int y2 = (ax * ax) + (bx) + c;
  cout << "Hasil y = ax^2 + bx + c adalah: " << y2 << endl << endl;

// Buatlah program untuk memasukan 5 bilangan:

//  a. Tentukan jumlah dari 5 bilangan tersebut
  cout << "Buatlah program untuk memasukan 5 bilangan: " << endl << "a. Tentukan jumlah dari 5 bilangan tersebut" << endl << "b. Tentukan rata-rata dari 5 bilangan tersebut" << endl << endl;
  int bil1;
  cout << "Masukan Bilangan ke-1: ";
  cin >> bil1;
  int bil2;
  cout << "Masukan Bilangan ke-2: ";
  cin >> bil2;
  int bil3;
  cout << "Masukan Bilangan ke-3: ";
  cin >> bil3;
  int bil4;
  cout << "Masukan Bilangan ke-4: ";
  cin >> bil4;
  int bil5;
  cout << "Masukan Bilangan ke-5: ";
  cin >> bil5;
  //a. Tentukan jumlah dar 5 bilangan tersebut
  int jumlah = bil1 + bil2 + bil3 + bil4 + bil5;
  cout << "Jumlah dari 5 bilangan tersebut adalah :" << jumlah << endl;
  //b. Tentukan rata-rata dari 5 bilangan tersebut
  int rata = jumlah / float(5);
  cout << "Rata rata dari 5 bilangan tersebut adalah: " << rata << endl  << endl;





 // 4. Konversi suhu
    cout << "Konversi suhu: " << endl << endl;
    float C;
    cout << "Masukkan suhu dalam Celcius: ";
    cin >> C;

    float F = (9.0 / 5.0 * C) + 32;
    float K = C + 273;
    float R = (4.0 / 5.0) * C;

    cout << "Konversi ke Fahrenheit: " << F << " F" << endl;
    cout << "Konversi ke Kelvin: " << K << " K" << endl;
    cout << "Konversi ke Reamur: " << R << " R" << endl;


  return 0;
}

