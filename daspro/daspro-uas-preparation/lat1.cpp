#include<iostream>
#include<iomanip>
using namespace std;

struct mobil {

 string merek;
 double disc;
 int harga, total, tahun;

};

void inputData (int n, mobil m[]) {
 int i;
 n = 2;
 for (i = 0; i < n; i++) {
  cout << "Data ke " << i+1 << endl;
  cout << "Masukan merek mobil: "; getline (cin >> ws, m[i].merek);
  cout << "Masukan tahun mobil: "; cin >> m[i].tahun;
  cout << "Masukan Harga: "; cin >> m[i].harga;
 }
}

void tabel () {
 cout << setw(5) << "Merek Mobil" << "||";
 cout << setw(7) << "Tahun" << "||";
 cout << setw(7) << "Harga" << "||";
 cout << setw(7) << "Disc." << "||";
 cout << setw(7) << "Total" << endl;
}

void showData(int n, mobil m[]) {
 int i;
 n = 2;
 for (i = 0; i < n; i++) {
   if (m[i].tahun <= 2000) {
     m[i].disc = 0.3;
   }
   else {
    m[i].disc = 0.2;
   }
  m[i].total = m[i].harga - (m[i].harga * m[i].disc);
  cout << setw(5) << m[i].merek << "||";
  cout << setw(8) << m[i].tahun << "||";
  cout << setw(8) << m[i].harga << "||";
  cout << setw(8) << m[i].disc << "||";
  cout << setw(8) << m[i].total << endl;
  }
 }

int main() {
 int n;
 n = 2;
 mobil m[n];

 //input data 
 inputData(n,m);

 //tabel
 tabel ();

 //tampil data
 showData(n,m);
 
 
return 0;

}