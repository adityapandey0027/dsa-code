#include<iostream>
using namespace std;
class Distance{
    private:
    float metres,centimetres, millimetres;
    public:
    Distance(float m = 0.0, float cm = 0.0, float mm = 0.0){
        metres = m;
        centimetres = cm;
        millimetres = mm;
    }
    void setValue();
    void showValue();
    Distance operator + (Distance d);
    Distance operator - (Distance d);


};

void Distance :: setValue(){
    cout<<"Enter the value metres = ";
    cin>>metres;
    cout<<"Enter the value of centimetrs = ";
    cin>>centimetres;
    cout<<"Enter the value of millimetres = ";
    cin>>millimetres;
}
void Distance :: showValue(){
    cout<<metres<<" m, "<<centimetres<<" cm, "<<millimetres<<" mm"<<endl;
}
Distance Distance :: operator +(Distance d){
    Distance temp;
    temp.millimetres = millimetres + d.millimetres;
    temp.centimetres = 0;
    while(temp.millimetres >= 10)
   {
        temp.millimetres -= 10;
        temp.centimetres++;
    }
     temp.centimetres += centimetres + d.centimetres;
     temp.metres = 0;
    while(temp.centimetres >= 100){
        temp.centimetres -= 100;
        temp.metres++;
    }
    temp.metres += metres + d.metres;

    return temp;
}
Distance Distance :: operator -(Distance d){
    Distance temp;
    temp.millimetres = millimetres - d.millimetres;
    temp.centimetres = 0;
    while(temp.millimetres >= 10)
   {
        temp.millimetres -= 10;
        temp.centimetres++;
    }
     temp.centimetres += centimetres - d.centimetres;
     temp.metres = 0;
    while(temp.centimetres >= 100){
        temp.centimetres -= 100;
        temp.metres++;
    }
    temp.metres += metres - d.metres;

    return temp;
}
int main(){
    Distance d1, d2, d3;
    d1.setValue();
    d2.setValue();
    cout<<"value of d1  = \n ";
    d1.showValue();
    cout<<"value of d1 \n";
    d2.showValue();
     d3 = d1 + d2;
    cout<<"the value after the addtion "<<endl;
     d3.showValue();
     d3 = d2 - d1;
     cout<<"the value after subtraction "<<endl;
     d3.showValue();


}