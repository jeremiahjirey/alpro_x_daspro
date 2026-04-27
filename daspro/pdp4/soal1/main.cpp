#include<iostream>
using namespace std;
//Program menerima input bilangan integer. Program dapat menampilkan output berikut: “GENAP ADA NOLNYA” jika nilainya adalah 10, 20, 30, 40, …,100,1.000, “GENAP TIDAK ADA NOLNYA” jika nilainya adalah 2, 4, 6, 8, 12, …

int main() {
    int nilai;
    cout << "Masukan nilai:  "; cin >> nilai;
     if (nilai % 2 == 0) {  //cek ganjil atau genap
        if (nilai % 10 == 0) { //kelipatan 10 berarti ada 0 nya
            cout << "GENAP ADA NOLNYA";
        } else {
            cout << "GENAP TIDAK ADA NOLNYA";
        }
    } else {
        cout << " ";
    }

    return 0;

}