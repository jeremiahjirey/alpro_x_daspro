#include<iostream>
#include<iomanip>
using namespace std;

struct mhs {
 string nama, nim;
 int nilai;
 char grd;
};

void inputData (int n, mhs m[][4]) {
 int i, j;
 n = 3;
 for (i = 0; i < n; i++) {
  cout << "Data mahasiswa ke " << i+1 << endl;
  for (j = 0; j < 4; j++) {
   if (j == 0) {
    cout << "Masukan nama mahasiswa: "; getline(cin >> ws, m[i][j].nama);
   }
   else if (j==1) {
    cout << "Masukan NIM mahasiswa: "; getline(cin >> ws, m[i][j].nim);
   }
   else if (j == 2) {
    cout << "Masukan nilai mahasiswa: "; cin >> m[i][j].nilai;
   }
   else {
    if (m[i][2].nilai >= 80) {
     m[i][j].grd = 'A';
    }
    else if (m[i][2].nilai >= 70 && m[i][2].nilai <= 79) {
     m[i][j].grd = 'B';
    }
    else if (m[i][2].nilai >= 60 && m[i][2].nilai <= 69) {
     m[i][j].grd = 'C';
    }
    else {
     m[i][j].grd = 'D';
    }
   }
  }
 }
}

void header () {
 cout << "Nama" << setw(10)<< "\t";
 cout << "NIM" << setw(15)<< "\t";
 cout << "Nilai" << setw(10)<< "\t";
 cout << "Keterangan" << setw(10) << endl;
}

void showData (int n, mhs m[][4]) {
 int i, j;
 n = 3;
 double avg = 0, min = m[0][2].nilai, max = 0;
 for ( i = 0; i < n; i++) {
  for (j = 0; j < 4; j++) {
   if (j == 0) {
    cout << m[i][j].nama << "\t";
   }
   else if (j == 1) {
    cout << m[i][j].nim << "\t";
   }
   else if (j == 2) {
    cout << m[i][j].nilai << "\t";
   }
   else  {
    cout << m[i][j].grd << endl;
    avg = m[i][2].nilai / n;
   }
  } 
 } 
 for (i = 0; i < n; i++) {
  if (m[i][2].nilai > max) {
   max = m[i][2].nilai;
  }
  if (min > m[i][2].nilai) {
   min = m[i][2].nilai;
  }
 }
 cout << "Nilai tertinggi: " << max << endl;
 cout << "Nilai terendah: " << min << endl;
 cout << "Rata rata: " << avg; 
}


int main () {
 int n;
 n = 3;
 mhs m[n][4];
 
 inputData(n, m);
 header ();
 showData(n, m);

return 0;
}