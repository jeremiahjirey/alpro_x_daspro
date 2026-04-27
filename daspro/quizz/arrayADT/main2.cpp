#include <iostream>
#include <iomanip>
using namespace std;

struct barang {
  string id, nm_brng;
  double harga_jual, harga_beli;
};

void input(int n, barang B[n][4]) {
  int i,j;
  n = 2;
    for (i = 0; i < n; i++) {
    for (j == 0; j < 4; j++) {
	if (j == 0) {
	  cout << "Masukan id barang: "; getline(cin >> ws, B[i][0].id);
	}
	else if (j == 1) {
	  cout << "Masukan nama barang: "; getline(cin >> ws, B[i][1].nm_brng);
	}
	else if (j == 2) {
	  cout << "Masukan harga beli: ";cin >> B[i][2].harga_beli;	
	}
	else if (j == 3) {
	  cout << "Masukan harga jual: ";cin >> B[i][3].harga_jual;
	}
     }
    
    } 
 }


void dataTable (int n, barang B[n][4]) {
  int i,j;
  n = 2;
   for (i = 0; i < n; i++) {
    for (j == 0; j < 4; j++) {
	if (j == 0) {
	  cout << setw(5) << B[i][0].id;
	}
	else if (j == 1) {
	  cout << setw(10) << B[i][1].nm_brng;
	}
	else if (j == 2) {
	  cout << setw(10) << B[i][2].harga_beli;	
	}
	else if (j == 3) {
	  cout << setw(10) << B[i][3].harga_jual << endl;
	}
     }
    
    } 
 }


int main() {
  barang B[2][4];
  int i,n;
  n = 2;
  input(n,B);
  cout <<  setw(5) << "ID";
  cout <<  setw(10) << "Item";
  cout <<  setw(10) << "H.Beli";
  cout <<  setw(10) << "H.Jual" << endl;
  
  dataTable(n,B);


return 0;
}

/*UAS DASPRO:

1. ADT & Pointer
2. Array (1D/2D)
3. Fungsi & Procedure
4. Recursive

*/