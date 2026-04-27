#include<iostream>
using namespace std;

double luas_pp(int p, int l){
  double luas;
  luas = p * l;

return luas;
}

double luas_segitiga(double a, double t) {
  double luas;
  luas = 0.5 * a * t;

return luas;
}

double luas_lingkaran(double p, double r) {
  double luas;
  luas = p * r * r;
return luas;
}

double luas_persegi(double s) {
  double luas;
  luas = s*s;
return luas;
}

int main() {
double hasil_pp, hasil_segitiga, hasil_lingkaran, hasil_persegi;
hasil_pp = luas_pp(5,10);
hasil_segitiga = luas_segitiga(10,6);
hasil_lingkaran = luas_lingkaran(22.0/7,14);
hasil_persegi = luas_persegi(5);
cout << "Luas persegi panjang: " << hasil_pp << endl;
cout << "Luas segitiga: " << hasil_segitiga << endl;
cout << "Luas lingkaran: " << hasil_lingkaran << endl;
cout << "Luas persegi: " << hasil_persegi << endl;
cout << "==========================================" << endl;

return 0;

}