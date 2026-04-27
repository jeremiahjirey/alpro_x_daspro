#include <iostream>
using namespace std;

class Template
{
public:
    string name;
    // Constructor
    Template()
    {
    }
};

int main()
{

    Template t1;
    t1.name = "Template 1";
    cout << t1.name << endl;

    return 0;
}