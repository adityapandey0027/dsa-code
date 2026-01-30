#include<iostream>
using namespace std;
class A{
    public:
    int num1;
    A(){
        num1 = 123;
    }
};

class B{
    public:
    int num2;
    int num1 = 987;
    B(){
        num2 = 673;
    }

};

class C : public A, public B{
    public:
    int num3;
    C(){
        num3 = 755;
    }
};

int main(){

    C obj;

    cout<<obj.A::num1<<endl;
    cout<<obj.B::num1<<endl;
    cout<<obj.num2<<endl;
    cout<<obj.num3<<endl;





}