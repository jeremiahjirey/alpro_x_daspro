#include<iostream>

using namespace std;


int main() {
	cout << "KASUS 1" << endl;
	int N;
	string a;
	cout << "Siapa nama mu: ";getline(cin >> ws, a);
	cout << "Berapa tulisan yang ingin ditampilkan: ";cin >> N;
	for (int i = 0; i < N; i++) {	
    	cout << a << endl ;	
	}
	
	cout << "KASUS 2" << endl;
	for (int i = 0; i <= 10; i++) {
	cout << i << " " << endl;
	}

	cout << "KASUS 2a" << endl;
	int a, N;
	cout << "Input N: ";cin >> N;
	cout << "Input a: ";cin >> a;
	for (int i = a; i <= N; i++) {
	cout << i << " " << endl;
	}

	cout << "KASUS 3" << endl;
	for (int i = 9; i >= 0; i--) {
	cout << i << " ";
	}

	cout << "KASUS 3a" << endl;
	

	return 0;


}



