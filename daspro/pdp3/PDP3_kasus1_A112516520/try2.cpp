
#include<iostream>
using namespace std; 

int main () {

  float a, b, c, d, soal1, soal2, soal3;

//Soal1
  cout << "input a: "; cin >> a;
  cout << "input b: "; cin >> b;
  cout << "input c: "; cin >> c;
  soal1 = (a * b) + c;
  cout << "Hasil dari a * b + c = " << soal1 << endl;

//Soal2
  cout << "input a: "; cin >> a;
  cout << "input b: "; cin >> b;
  cout << "input c: "; cin >> c;
  cout << "input d: "; cin >> d;


  soal2 = (a / b) + (c * d);
  cout << "Hasil dari a / b + c * d = " << soal2 << endl;

//Soal3
  cout << "input a: "; cin >> a;
  cout << "input b: "; cin >> b;
  cout << "input c: "; cin >> c;

  soal3 = a - (b / c);
  cout << "Hasil dari a - b / c = " << soal3 << endl;
  
  return 0;

}

