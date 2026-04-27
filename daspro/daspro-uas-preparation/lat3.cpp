#include<iostream>
#include<iomanip>
using namespace std;

struct mobil {
 int tahun, harga, total;
 string merek;
 double disc;
};

void inputData (int n, mobil M[]) {

 int i,j;
 n = 2;
 for ( i = 0; i < n; i++) {
  cout << "Data mobil ke " << i+1 << endl;
  cout << "Masukan merek mobil: "; getline (cin >> ws, M[i].merek);
  cout << "Masukan tahun mobil: "; cin >> M[i].tahun;
  cout << "Masukan harga mobil: "; cin >> M[i].harga;
 }
}

void header () {
 cout << "Merek" << "\t||";
 cout << "Tahun" << "\t||";
 cout << "Harga" << "\t\t||";
 cout << "Disc." << "\t||";
 cout << "Total" << endl;
}

void showData (int n, mobil M[]) {
 int i;
 int sum = 0;
 int avg =0;
 n = 2;
 for (i = 0; i < n; i++) {
   if (M[i].tahun <= 2000) {
     M[i].disc = 0.3;
   }
   else {
    M[i].disc = 0.2;
   }
  M[i].total = M[i].harga - (M[i].harga * M[i].disc);
  sum = sum + M[i].total;
  avg = M[i].total / n;
  
  cout << M[i].merek << "\t||";
  cout << M[i].tahun << "\t||";
  cout << M[i].harga << "\t||";
  cout << M[i].disc << "\t||";
  cout 	<< M[i].total << endl;
  }
 cout << "Total Penjualan: " << sum << endl;
 cout << "Rata - rata Penjualan: " << avg << endl;
 }

int main () {
 int n;
 int sum = 0;
 n = 2;
 mobil M[n];

 inputData(n, M);
 header();
 showData(n, M);

return 0;
}