#include<iostream>
using namespace std;
class Fruit{
    protected:
    string name = "Alphanso";
    public: 
    string  get_name(){
        return name;
    }

};
class Mango : public Fruit{
    protected:
    int weight = 800;
    public:
    int get_weight(){
        return weight;
    }

};
class Alphanso : public Mango{
    protected:
    string color = "Reddish Yellow";
    public:
    string get_color(){
        return color;
    }

};

int main(){
    Alphanso obj;
    cout<<"Name : "<<obj.get_name()<<endl;;
    cout<<"Weight : "<<obj.get_weight()<<" grams"<<endl;;
    cout<<"Colour : "<<obj.get_color()<<endl;

}