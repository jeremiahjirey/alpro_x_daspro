#include<iostream>

using namespace std;

int main() {
	/*
	cout <<"==========NESTED LOOP==========" << endl;
	int i,j,N; //variable
	cout << "Input tinggi N: ";cin >> N;
	for (i = N; i < 5; i++) { // baris 
	  for (j = 1; j <= i; j++) { // bintang
	  cout << " * ";
	  }
	cout << endl; //spasi bintang
	}

	for (i = N; i >= 1; i--) { // baris 
	  for (j = i; j >= 1; j--) { // bintang
	  cout << " * ";
	  }
	cout << endl; //spasi bintang
	}
	*/

	int i,j,n,mid;
	cout << "Input Tinggi N: ";cin >> n;
	mid = (n+1)/2;
	//loop atas
	for (i=1; i<=n; i++) {
		if (i<=mid) {
		  for (j=1; j<=i; j++) {
		  	cout << "* ";
		  }
		} else {
	          	//loop bawah
			for (j=mid-1; j>=i-mid; j--) {
			cout << "* ";
			}
		  }
	cout << endl;
	}

return 0;
}