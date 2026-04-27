#include<iostream>
using namespace std;

int main() {

	int nilai[8] = {90, 55, 72, 88, 40, 100, 67, 83};
	int n = 8;
	int countA = 0;
	int countB = 0;
	int countC = 0;
	int countD = 0;
	int countE = 0;


	
	for (int i = 0; i < n; i++) {
		if (nilai [i] >= 85) {
			cout << nilai[i] << " = A";
			countA++;
		}
		else if (nilai[i] >= 70) {
			cout << nilai[i] << " = B";
			countB++;
		}
		else if (nilai[i] >= 60) {
			cout << nilai[i] << " = C";
			countC++;
		}
		else if (nilai[i] >= 50) {
			cout << nilai[i] << " = D";
			countD++;
		}
		else if (nilai[i] < 50) {
			cout << nilai[i] << " = E";
			countE++;
		}
	cout << endl;
	}	
	
	cout << "Jumlah nilai A: " << countA << endl;
	cout << "Jumlah nilai B: " << countB << endl;
	cout << "Jumlah nilai C: " << countC << endl;
	cout << "Jumlah nilai D: " << countD << endl;	
	cout << "Jumlah nilai E: " << countE << endl;
   
return 0;

}