#include<iostream>
using namespace std;

int main() {
    int angka;
    cout << "Program Positive, Negative, Odd, or, Even" << endl;
    cout << "Masukan angka: ";cin >> angka;
    if (angka > 0) {
	cout << "ini bilangan positif dan " ;
    }else {
     	cout << "ini bilangan negativ dan ";
    } if (angka %2 == 0) {
	cout << "ini bilangan genap";
    }else {
 	cout << "ini bilangan ganjil";
    }if (angka == 0) {
 	cout << "ini angka 0";
    }else {
   	cout << " ";
    }
    
    return 0;

}