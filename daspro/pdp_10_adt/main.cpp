//ADT for data simplify and hide, to make data more structured

#include<iostream>
using namespace std;
/*
struct angka {
int a;
int b;
};
angka id;
int main() {

id.a= 10;
id.a = 20;

cout << id.a << id.b;
*/

struct biodata {
string nama,askot,jurusan,prodi,umur,nim;
};
biodata id;

int main () {
id.nama = "Imannuel Jeremi";
id.nim = "A11.2025.16520";
id.jurusan = "Cloud Computing";
id.prodi = "Teknik Informatika";
id.umur = "18";
id.askot = "Banyumas";

cout << "Nama: " <<  id.nama << endl << "NIM: " << id.nim << endl << "Jurusan: "<< id.jurusan << endl << "Prodi: " << id.prodi << endl << "Umur: " << id.umur << endl << "Asal Kota: " << id.askot << endl; 

return 0;
}


