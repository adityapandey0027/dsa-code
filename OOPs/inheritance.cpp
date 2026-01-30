#include<iostream>
using namespace std;
class Animal{
    protected:
    int age = 10;

    public:

    void eat(){
        cout<<"Eating "<<endl;
    }

};
class Dog : protected Animal{
    protected:
    void get_age(){
        cout<<this->age<<endl;
    }
    public:
    void get_eat(){
        this->eat();
    }

};
int main(){
    Dog d;
    // d.eat();
    // d.get_age();
    d.get_eat();

}