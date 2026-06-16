
#include <iostream>
using namespace std;

union MyUnion {
    int intvalue;
    float floatvalue;
    char charvalue;
};
int main()
{
    MyUnion MyUnion;

    MyUnion.intvalue = 10;
    cout << "Integer value: " << MyUnion.intvalue << endl;

    MyUnion.floatvalue = 19.6;
    cout << "float value: " << MyUnion.floatvalue << endl;

    MyUnion.charvalue = 'A';
    cout << "Char value: " << MyUnion.charvalue << endl;


    cout << "Integer value: " << MyUnion.intvalue << endl; // Undefirnd Value will be printed because the last value is charvalue='A'


}

