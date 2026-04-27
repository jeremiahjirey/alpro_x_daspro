#include<iostream>
#include<string>

using namespace std;

int main() {
 int jumlah;
 cout << "Masukan Jumlah Mahasiswa: ";
 cin >> jumlah;
 int nilai[100];
 for (int i = 0; i < jumlah; i++) {
    cout << "Nilai mahasiswa ke-" << i+1 << ": ";
}
 cout << "\nDaftar Nilai Mahasiswa:" << endl;
 for (int i = 0; i < jumlah; i++) {
 cout << "Mahasiswa ke-" << i+1 << ": " << nilai[i] << endl;
}
 return 0;

}