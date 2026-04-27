#include <iostream>
#include <string>
using namespace std;

int main() {
 string Nama;
 cout << "Nama: ";
 cin >> Nama;
 int nilai_uts;
 cout << "Masukan nilai UTS: ";
 cin >> nilai_uts;
 int nilai_uas;
 cout << "Masukan nilai UAS: ";
 cin >> nilai_uas;
 float avg;
 avg = (nilai_uts+nilai_uas)/2.0;
 cout << "Nilai rata rata kamu adalah: " << avg << endl; 
 if(avg > 75) {
 cout << "Kamu Lulus!";
}
else if(avg >=75) {
 cout << "Kamu Lulus! Semangat Belajar";
}
else {
 cout << "Kamu Remedial!";
}
  return 0;
}