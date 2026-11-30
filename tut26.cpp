#include <iostream>
using namespace std;
class complex{
    int a , b;
    public:
//creating a constructor
// constructor is a special member func with same name as of the class.it is automaticaly invoked(called) whenver a an object is created
// it is used to initialize the object of its class
  complex(void);//construction declaration

  void printnumber(){
            cout<<"Your number is "<<a<<" + "<<b<<"i"<<endl; 
                  }
};
complex::complex(void){
    a=10;
    b=0;
}
int main(){
    complex c;
    c.printnumber();
    return 0;
}