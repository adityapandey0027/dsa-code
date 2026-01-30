#include <iostream>
using namespace std;
class Animal {
   // state or properties
   private:
   int age;
   int weight;
   string name;

   // bahaviour
    public:
   void set_age(int );
   void set_weight(int w){
    weight = w; 

   }
   void dis(){
    cout<<"age is "<<age<<endl;
    cout<<"weight is "<<weight<<endl;
   }

};
void Animal :: set_age(int a){
    age = a;
}
int main (){
    // // object creation

    // // static 
    // Animal obj;

    // // dynamic

    // cout<<"size of empty class "<<sizeof(Animal)<<endl;
    // obj.set_age(10);
    // obj.set_weight(20);                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          
    // obj.dis();

    Animal * obj = new Animal;

    (*obj).set_age(10);
    obj->set_weight(40);
    obj->dis();

    //for input stream
    // cin.getline(inputName, length Example[20])
    // getline(cin, name);



}
