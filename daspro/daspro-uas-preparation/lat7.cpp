#include<iostream>
#include<iomanip>
using namespace std;


struct karyawan {
 int jam_kerja, lembur, gaji, total;
 string id, nama, status;
};


void hitungGaji (int n, karyawan k[][7]) {
 int i,j;
 n = 3;
 for (i = 0; i < n; i++) {
  cout << "Data karyawan ke " << i+1 << endl;
   for (j = 0; j < 7; j++) {
    if (j == 0) {
     cout << "Masukan ID karyawan: "; getline(cin >> ws, k[i][j].id);
    }
    else if (j == 1) {
     cout << "Masuan nama karyawan: ";getline(cin >> ws, k[i][j].nama);
    }
    else if (j == 2) {
     if (k[i][0].id == "KP") {
      k[i][j].status = "Karyawan Tetap";
     }
     else if (k[i][0].id == "KM") {
      k[i][j].status = "Karyawan magang";
     }
    }
    else if (j == 3) {
     cout << "Masukan total jam kerja: "; cin >> k[i][j].jam_kerja;
    }
    else if (j == 4) {
     k[i][j].gaji = 50000 * k[i][3].jam_kerja;
    }
    else if (j == 5) {
     if (k[i][3].jam_kerja > 40) {
      k[i][j].lembur = 75000 * (k[i][3].jam_kerja - 40);
     }
    }
    else {
     k[i][j].total = k[i][4].gaji + k[i][5].lembur;
    }
   }
 }
}

void header () {
 cout << "ID" << "\t";
 cout << "Nama" << "\t";
 cout << "Status" << setw(10) << "\t";
 cout << "Jam Kerja"  << "\t";
 cout << "Gaji"  << "\t";
 cout << "Lembur"  << "\t";
 cout << "Total Gaji" << endl;
}


void showGaji (int n, karyawan k[][7]) {
 int i,j;
 n = 3;
 int sum = 0;
 int min, max;
 for (i = 0; i < n; i++) {
  for (j = 0; j < 7; j++ ) {
   if (j == 0) {
    cout << k[i][j].id << "\t";
   }
   else if (j == 1) {
    cout << k[i][j].nama << "\t";
   }
   else if (j == 2) {
    cout << k[i][j].status << "\t";
   }
   else if (j == 3) {
    cout << k[i][j].jam_kerja << "\t";
   }
   else if (j == 4) {
    cout << k[i][j].gaji << "\t";
   }
   else if (j == 5) {
    cout << k[i][j].lembur << "\t";
   }
   else {
    cout << k[i][j].total << endl;
    sum = sum + k[i][6].total;
    if (i == 0) {
     max = min = k[i][6].total;
    }
    else {
     if (k[i][6].total > max) {
      max = k[i][6].total;
     }
     if (min > k[i][6].total) {
      min = k[i][6].total;
     }
    }
   }
  }
 }
 cout << "Total pengeluaran gaji: " << sum << endl;
 cout << "Gaji tertinggi: " << max << endl;
 cout << "Gaji terendah: " << min;
}


int main () {
 int n;
 n = 3;
 karyawan k[n][7];

 hitungGaji(n, k);
 header ();
 showGaji(n, k);

return 0;
}