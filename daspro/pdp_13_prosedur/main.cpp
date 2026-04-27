#include<iostream>
using namespace std;

double luas_segitiga(double a, double t) {
  double luas;
  luas = 0.5 * a * t;

return luas;
}

double luas_persegi(double s) {
  double luas;
  luas = s*s;
return luas;
}


int main() {
double hasil_segitiga, hasil_persegi, hasil = 0;
hasil_segitiga = luas_segitiga(10,6);
hasil_persegi = luas_persegi(5);
hasil = hasil_segitiga + hasil_persegi;
cout << "Luas segitiga: " << hasil_segitiga << endl;
cout << "Luas persegi: " << hasil_persegi << endl;
cout << "Hasil luas segitiga dan luas persegi adalah: " << hasil << endl;
cout << "==========================================" << endl;

return 0;

}

/*
Latihan
1.Program dengan fungsi
a)mengembalikan nilai
- luas segitiga
- luas persegi
- luas segitiga + luas persegi
b)menampilkan nilai
- luas segitiga
- luas persegi
- luas lingkaran + luas segitiga
*/