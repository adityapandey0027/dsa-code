#include<iostream>
#include<deque>
using namespace std;

int main(){
    deque<int> dq;

    dq.push_front(5);
    dq.push_front(10);
    dq.push_back(15);
    dq.push_back(20);

    cout<<"Size : "<<dq.size()<<endl;

    dq.pop_front();

    cout<<"Size : "<<dq.size()<<endl;

    dq.pop_back();
    cout<<"Size : "<<dq.size()<<endl;

    cout<<"Front Element is :"<<dq.front()<<endl;
    cout<<"Back Element is : "<<dq.back()<<endl;

    if(dq.empty()){
        cout<<"D queue is empty."<<endl;
    } else{
        cout<<"D queue is not empty."<<endl;
    }

}
