#include<iostream>

using namespace std;


int main () {

    int a, b;
    cout << "a: ";
    cin >> a;
    cout << "b: ";
    cin >> b;

    int h1;
    cout << "hasil a + b: " << a + b << endl;
    cout << "hasil a - b: " << a - b << endl;
    cout << "hasil a * b: " << a * b << endl;
    cout << "hasil a/b: " << float(a) / float(b)  << endl;

    return 0;
}