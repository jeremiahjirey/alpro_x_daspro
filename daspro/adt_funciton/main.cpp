#include<iostream>

using namespace std;


struct hitung {
  int p, l, luas;
};	
hitung L;

hitung hitung_luas (int p, int l) {
  L.luas = p*l;
return L;
}

int main() {
  int hitung;
  L = hitung_luas(5,10);
  cout << "Hasil hitung luas: " << hitung << endl;
return 0;

}