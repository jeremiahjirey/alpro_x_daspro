#include<iostream>
#include<iomanip>
using namespace std;


struct mobil {
 int harga, tahun, total;
 string merek;
 double disc;
};



void inputData(int n, mobil M[][5]) {
 int i, j;
 n = 2;
 for (i = 0; i < n; i++) {
   cout << "Data ke " << i+1 << endl;
  for (j = 0; j < 5; j++) {
   if (j == 0) {
    cout << "Masukan merek mobil: "; getline (cin >> ws, M[i][j].merek);
   } 
   else if (j == 1) {
    cout << "Masukan tahun mobil "; cin >> M[i][j].tahun;
   }
   else if ( j == 2) {
    cout << "Masukan harga mobil: ";cin >> M[i][j].harga;
   }
   else if (j == 3) {
    if ( M[i][1].tahun <= 2000) {
     M[i][j].disc = 0.3;
    }
    else {
     M[i][j].disc = 0.2;
    }
   }
   else {
    //total = harga - (harga * diskon)
    M[i][j].total = M[i][2].harga  - (M[i][2].harga * M[i][3].disc);
   }
  }
 }
}


void header () {
 cout << "Merek" << "\t||";
 cout << "Tahun" << "\t||";
 cout << "Harga" << "\t\t||";
 cout << "Disc." << "\t||";
 cout << "Total" << endl;
}



void showData (int n, mobil M[][5]) {
 int i, j;
 int sum = 0, avg = 0;
 n = 2;
 for (i = 0; i < n; i++) {
  for (j = 0; j < 5; j++) {
   if (j == 0) {
    cout << M[i][j].merek << "\t||";
   } 
   else if (j == 1) {
    cout << M[i][j].tahun << "\t||";
   }
   else if ( j == 2) {
    cout << M[i][j].harga << setw(7)<< "\t||";
   }
   else if (j == 3) {
     cout << M[i][j].disc << "\t||";
   }
   else {
    cout << M[i][j].total << endl;
    sum = sum + M[i][j].total;
    avg = M[i][j].total / n;
   }
  }
 }
 cout << "Total penjualan: " << sum << endl;
 cout << "Rata rata penjualan: " <<  avg;
}



int main () {
 int n;
 n = 2;
 mobil M[n][5];
 inputData(n,M);
 header ();
 showData(n,M);
return 0;
}