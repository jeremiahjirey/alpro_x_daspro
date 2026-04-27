#include<iostream>

using namespace std;

int main() {
/*
int i=15, j = 20, *p, *q;  	
p = &i;
q = &j;

j = 2 * *q;


cout << *p << *q << j;
*/
 

int A = 10;
int *p;
p = &A;
cout <<  "Nilai A: " << A << endl;
cout << "Nilai P: " << *p << endl; 

*p = 40;
cout << "Nilai A: " << A << endl;



/*
int b = 100;
int a = 50;
int *p;
p = &b;

cout << "Nilai B: " << b << " dan nilai A: " << a << endl;
*/ 
return 0;
}