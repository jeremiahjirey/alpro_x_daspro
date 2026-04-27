#include<iostream>
#include<iomanip>
using namespace std;

struct barang {
 string nama, kode;
 int harga, jumlah, total;
};


void inputBarang(int n, barang b[][5]) {
 int i,j;
 n = 3;
 for (i = 0; i < n; i++) {
  cout << "Data barang ke" << i+1 << endl;
   for (j = 0; j < 5; j++) {
    if ( j == 0) {
     cout << "Masukan kode barang: "; getline (cin >> ws, b[i][j].kode);
    }
    else if ( j == 1) {
     cout << "Masukan nama barang: "; getline (cin >> ws, b[i][j].nama);
    }
    else if ( j == 2) {
     cout << "Masukan harga barang: "; cin >> b[i][j].harga;
    }
    else if (j == 3) {
     cout << "Masukan jumlah barang: "; cin >> b[i][j].jumlah;
    }
    else {
     b[i][j].total = b[i][3].jumlah * b[i][2].harga;
    }
   } 
 }
}

void header() {
 cout << "Kode" << "\t||";
 cout << "Nama" << "\t||";
 cout << "Harga" << "\t||";
 cout << "Jumlah" << "\t||";
 cout << "Total" << endl;


}

void showBarang (int n, barang b[][5]) {
 int i,j;
 n = 3;
 double sum = 0, avg = 0, minTotal = b[0][4].total, maxTotal = 0;
 for (i = 0; i < n; i++) {
  for (j = 0; j < 5; j++) {
   if ( j == 0) {
    cout << b[i][j].kode << "\t||";
   }
   else if ( j == 1) {
    cout << b[i][j].nama << setw(7) << "\t||";
   }
   else if ( j == 2) {
    cout << b[i][j].harga << "\t||";
   }
   else if ( j == 3) {
    cout << b[i][j].jumlah << "\t||";
   }
   else {
    cout << b[i][j].total << endl;
    sum = sum + b[i][j].total;
    avg = sum / n;
   }
  }
 }
 for (i = 0; i < n; i++) {
  if (maxTotal < b[i][4].total) {
   maxTotal = b[i][4].total;
  }
  if (minTotal > b[i][4].total) {
   minTotal = b[i][4].total;
  }

 }
 cout << "Total penjualan: " << sum << endl;
 cout << "Penjualan tertinggi: " << maxTotal << endl;
 cout << "Penjualan terendah: " << minTotal << endl;
 cout << "Rata rata penjualan: " << avg << endl;
}



int main () {
 int n;
 n = 3;
 barang b[n][5];
 
 inputBarang(n,b);
 header ();
 showBarang(n,b);



return 0;
}