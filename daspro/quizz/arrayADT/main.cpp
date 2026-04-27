#include <iostream>
#include <iomanip>
using namespace std;

struct barang {
  string id, nm_brng;
  double harga_jual, harga_beli;
};

void dataTable (int n, barang B[]) {
  int i;
   for (i = 0; i < n; i++) {
    cout << setw(5) << B[i].id;
    cout << setw(10) << B[i].nm_brng;
    cout << setw(10) << B[i].harga_beli;
    cout << setw(10) << B[i].harga_jual << endl;

    }  
 }

void input(int n, barang B[]) {
  int i;
  n = 1;
  for (i = 0; i < n; i++) {
   cout << "input id: "; getline(cin >> ws, B[i].id);
   cout << "Input nama barang: "; getline(cin >> ws, B[i].nm_brng);
   cout << "Input harga beli: "; cin >> B[i].harga_beli;
   cout << "Input harga jual: "; cin >> B[i].harga_jual;
  }
 }

int main() {
  barang B[1];
  int i,n;
  n =1;
  input(n,B);
  cout <<  setw(5) << "ID";
  cout <<  setw(10) << "Item";
  cout <<  setw(10) << "H.Beli";
  cout <<  setw(10) << "H.Jual" << endl;
  
  dataTable(n,B);


return 0;
}