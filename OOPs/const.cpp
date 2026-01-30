#include<iostream>
using namespace std;
class abc {
    private:
    int x;
    int *y;
    public:
    // by constructor
    // abc (){
    //     x = 0;
    //     y = new int(0);
    // }

    // by intialization list 
    abc(int _x, int _y) : x(_x), y(new int (_y)){}
    int getX() const {
       

        return x;
    }
    void setX(int _val){
        x = _val;

    }
     int getY() const {

        return *y;
    }
    void setY(int _val){
        *y = _val;

    }


};
int main(){
    //initialization of const variable
    // we can't change it 
    //const int  x = 3;
    // chaging method but currently not work
    // int* p = &x;
    // *p = 10;

    //cout<<x<<endl;

//    const int* a = new int(12); // CONST DATA, NON CONST POINTER
//    int const *a = new int(12); // same as previous line 
//     //*a = 5;
//     cout<<*a<<endl;
//     int b = 10;
//     a = &b;
//     cout<<*a<<endl;

// CONST pointer or non const data

// int *const a = new int(23);

// cout<<*a<<endl;
// *a = 22;
// cout<<*a<<endl;

// const data and const pointer
// const int *const a = new int(32);
// cout<<*a<<endl;

abc *a = new abc(1,4);
cout<<a->getX()<<endl;
cout<<a->getY()<<endl;


}