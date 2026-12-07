#include <iostream>
using namespace std;

class number{
    int a;
    public:
    number(){
        a = 0;
    }    
    number(int num){
            a = num;
        }
    // when no copy constructor is found , then compiler will use its own copy contructor
        number(number &obj){
            a = obj.a;
        }
        void disp(){
            cout<<" The number for this obj is "<<a<<endl;
        }
};
int main(){
    number x, y , z(45);
    z.disp();
    y.disp();
    x.disp();
    number z1(x);// copy contructor invoked
    z1.disp();
    return 0;
}