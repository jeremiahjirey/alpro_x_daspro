#include<iostream>
using namespace std;

int main() {

	int nilai[6] = {80,76,69,90,91,98};
	int jumlah = 6;
	int max = nilai[0];
	
	for (int i = 0; i < jumlah; i++) {
		cout << "Nilai ke-" << i+1 << ": " << nilai[i] << endl;
		
		if (nilai[i] > max) {
			max = nilai[i];
		}
	}

	cout << "Nilai terbesar adalah: " << max << endl;
	
		   
return 0;

}