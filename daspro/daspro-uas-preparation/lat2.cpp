#include<iostream>
#include<iomanip>
using namespace std;

struct mhs {

 string nama, nim;
 double nilai, rata_rata;

};

void inputData (int n, mhs M[]) {

 int i;
 n = 2;
 for (i = 0; i < n; i++) {

  cout << "Data mahasiswa ke " << i+1 << endl;
  cout << "Masukan nama mahasiswa: "; getline (cin >> ws, M[i].nama);
  cout << "Masukan NIM mahasiswa: "; getline (cin >> ws, M[i].nim);
  cout << "Masukan nilai mahasiswa: "; cin >> M[i].nilai;

 }
 cout <<  endl << endl;
}

void tampilData (int n, mhs M[]) {

 int i;
 n = 2;
 for (i = 0; i < n; i++) {
 cout << "Mahasiswa ke " << i+1 << endl;
 cout << "Nama: " << M[i].nama << endl;
 cout << "NIM: " << M[i].nim << endl;
 cout << "Nilai: " << M[i].nilai << endl;

 }
}

void rata_rata () {

 int length = sizeof(mhs) / sizeof(mhs[0]);
 float sum, avg = 0;
 for (int na : mhs) {
   sum += na;
 }
 
 avg = sum / length;
  
}


int main() {
 
 int i, n;
 n = 2;
 mhs M[n];

 inputData(n, M);
 tampilData(n, M);
 cout << "Nilai rata rata kelas: " << rata_rata;
return 0;

}