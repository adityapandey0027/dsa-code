#include<iostream>
using namespace std;
class car{
    public:
    int val = 10 ;
    int val2 = 23;
    void operator>>(car &obj2){
        int num1 = this->val;
        int num2 = obj2.val2;
        cout<<(num1 + num2);
    }

};
int main(){
    car obj1, obj2;
    obj1 >> obj2;

}