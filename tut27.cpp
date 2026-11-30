#include <iostream>
using namespace std;
class complex
{
    int a, b;

public:
    // creating a constructor
    //  constructor is a special member func with same name as of the class.it is automaticaly invoked(called) whenver a an object is created
    //  it is used to initialize the object of its class
    complex(int, int); // construction declaration

    void printnumber()
    {
        cout << "Your number is " << a << " + " << b << "i" << endl;
    }
};
complex::complex(int x, int y)
{ // this is a parameterized constructor as it takes no parameters
    a = x;
    b = y;
}
int main()
{
    // implicit call
    complex a(4, 6);
    complex b = complex(5, 7);
    a.printnumber();
    b.printnumber();
    return 0;
}