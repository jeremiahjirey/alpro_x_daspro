//SOAL1

#include<iostream>
#include<iomanip>
using namespace std;

struct staf {
 int nip, golongan, gaji, tunjangan, total;
 string nama;
};
 
void header() {
 cout << "NIP" << "\t|";
 cout <<  "Nama" << "\t|";
 cout << "Gol." << "\t|";
 cout << "Gaji" << "\t|";
 cout << "Tunjangan" << "\t|";
 cout << "Total";
 }


void showData (int n, staf s[][6]) {
 header();
 int i, j;
 int ts = 0, gs = 0, tt = 0;
 
 for (i = 0; i < n; i++) {
  for (j = 0; j < 6; j++) {
    if (j == 0) {
     cout << s[i][j].nip;
    }
    else if (j == 1) {
     cout << s[i][j].nama;
    }
    else if (j == 2) {
     cout << s[i][j].golongan;
    }
    else if (j == 3) {
     if (s[i][2].golongan == 1) {
      s[i][j].gaji = 3000;
     }
     else if (s[i][2].golongan == 2) {
      s[i][j].gaji = 4000;
     }
     else if  (s[i][2].golongan == 3) {
      s[i][j].gaji = 5000;
     }
     else {
      s[i][j].gaji = 6000;
     }
     cout << s[i][j].gaji;
    }
    else if (j == 4) {
     if (s[i][2].golongan == 1) {
      s[i][j].tunjangan = 500;
     }
     else if (s[i][2].golongan == 2) {
      s[i][j].tunjangan = 1000;
     }
     else if (s[i][2].golongan == 3) {
      s[i][j].tunjangan = 1500;
     }
     else {
      s[i][j].tunjangan = 2000;
     }
     cout << s[i][j].tunjangan;
    }
    else {
     s[i][j].total = s[i][3].gaji + s[i][4].tunjangan;
     cout << s[i][j].total;
     ts = ts + s[i][j].nip;
     gs = gs + s[i][j].gaji;
     tt = tt + s[i][j].tunjangan;
    }
  }
 }
 cout << "Jumlah staf: " << ts << endl;
 cout << "Total gaji staf: " << gs << endl;
 cout << "Total tunjangan staf: " << tt;
}


void inputStaf(int n, staf s[][6]) {
 int i, j; 
 string pilihan;
 while (true) {
 cout << "Masukan jumlah staf: "; cin >> n;
  for (i = 0; i < n; i++) {
   cout << "Masukan Data Staf " << i+1 << endl;
   for ( j = 0; j < 6; j++ ) {
    if (j == 0) {
     cout << "Input NIP: "; cin >> s[i][j].nip;
    }
    else if (j == 1) {
     cout << "Input nama: "; getline(cin >> ws, s[i][j].nama);
    }
    else if (j == 2) {
     cout << "Input golongan: "; cin >> s[i][j].golongan;
    }
   }
  }
  cout << "Tambah data lagi?"; cin >> pilihan;
  if (pilihan == "n") {
   break;
  }
 }
 showData (n, s);
}




int main () {
 int n;
 staf s[n][6];

 inputStaf(n, s);
 
return 0;
}
















