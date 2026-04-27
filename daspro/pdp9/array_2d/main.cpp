#include<iostream>

using namespace std;

int main() {
	
	//Latihan_1
	int X[2][3] = {
	{1,2,3,},
	{4,5,6}
	};
	
	for (int i = 0; i < 2; i++) {
		for (int j = 0; j < 3; j++) {
			cout << "Nilai pada baris ke " << i+1 << " dan kolom ke " << j+1 << " adalah: " << X[i][j] << endl;
		}

	}	

return 0;
}