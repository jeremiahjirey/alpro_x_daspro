#include<iostream>
using namespace std;

double luas_persegi(int p, int l){
  double luas;
  luas = p * l;

return luas;
}

double luas_segitiga(double a, double t) {
  double luas;
  luas = 0.5 * a * t;

return luas;
}

double keliling_persegi(double p, double l) {
  double keliling;
  keliling = 2 * (p + l);

return keliling;
}

double keliling_lingkaran(double p, double r){
  double keliling;
  keliling = p * r * r;
return keliling;
}



int main() {
double hasil_persegi, hasil_segitiga, kel_persegi, kel_lingkaran;
hasil_persegi = luas_persegi(5,10);
hasil_segitiga = luas_segitiga(10,6);
cout << "Luas persegi panjang: " << hasil_persegi << endl;
cout << "Luas segitiga: " << hasil_segitiga << endl;
cout << "==========================================" << endl;
kel_persegi = keliling_persegi(5,10);
kel_persegi = keliling_persegi(3.14,27);
cout << "Keliling persegi panjang: " << kel_persegi <<  endl;
cout << "Keliling lingkaran: " << kel_lingkaran <<  endl;


return 0;

}