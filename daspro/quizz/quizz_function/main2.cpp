#include<iostream>
using namespace std;

double vol_kubus(double s){
  double vol;
  vol = s * s * s;

return vol;
}

double vol_balok(double p, double l, double t) {
  double vol;
  vol = p * l * t;

return vol;
}

double vol_kerucut(double r, double t) {
  double vol;
  vol = 1.0/3 * 22.0/7 * r * r * t;
return vol;
}

double vol_bola(double r) {
  double vol;
  vol = 4.0/3 * 22.0/7 * r * r * r;
return vol;
}

int main() {
double hasil_balok, hasil_kubus, hasil_kerucut, hasil_bola;
hasil_balok = vol_balok(10,5,2);
hasil_kubus = vol_kubus(6);
hasil_kerucut = vol_kerucut(5,2);
hasil_bola = vol_bola(5);
cout << "Volume balok: " << hasil_balok << endl;
cout << "Volume kubus: " << hasil_kubus << endl;
cout << "Volume kerucut: " << hasil_kerucut << endl;
cout << "Volume bola: " << hasil_bola << endl;

cout << "==========================================" << endl;

return 0;

}