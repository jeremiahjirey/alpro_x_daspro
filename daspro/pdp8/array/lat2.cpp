#include <iostream>
using namespace std;

int main()
{

	int angka[5] = {10, 22, 56, 78, 67};
	for (int i = 0; i < 5; i++)
	{
		cout << "Angka ke-" << i + 1 << ": " << angka[i] << endl;
	}

	return 0;
}