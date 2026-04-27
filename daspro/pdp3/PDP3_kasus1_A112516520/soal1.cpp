#include<iostream>
using namespace std;

int main () {

  float soal1, soal2, soal3, soal4, soal5, x, y;

//Soal1
  soal1 = 5 * 2 + 10;
  cout << "Hasil dari 5 * 2 + 10 adalah " << soal1 << endl;

//Soal2
  soal2 = 6 / 3 + 2 * 3;
  cout << "Hasil dari 6 / 3 + 2 * 3 adalah " << soal2 << endl;

//Soal3
  soal3 = 3 - 4 / 2;
  cout << "Hasil dari 3 - 4 / 2 adalah " << soal3 << endl;

//soal4
  cout << "x / 3 + y, asumsi x dan y adalah bilangan integer" << endl;
  cout << "Masukan nilai x: " ; cin >> x;
  cout << "Masukan nilai x: " ; cin >> y;
  soal4 = int(x) / 3 + int(y);

//soal5
  cout << "Hasil dari x / 3 + y (x dan y adalah integer) adalah " << soal4 << endl;
  cout << "y + 3 / x, asumsi x dan y adalah bilangan floating point " << endl;
  cout << "Masukan nilai x: " ; cin >> x;
  cout << "Masukan nilai y: " ; cin >> y;
  soal5 = y + 3 / x;
  cout << "Hasil dari y + 3 / x (x dan y adalah float) adalah  " << soal5 << endl;

  return 0;   
}