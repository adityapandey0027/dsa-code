#include<iostream>
#include<vector>
using namespace std;

int solve(vector<int> &gas, vector<int> &cost){
    int bal =0; // petrol of station
    int loss = 0;   // kaami next station tak pahuchne me 
    int start  =0;
    for(int i =0; i<gas.size(); i++){
        bal += gas[i] - cost[i];
        if(bal < 0){
            loss += bal;
            start = i+1;
            bal =0;
        }
    }
    if(bal + loss >= 0){
        return start;
    }else{
        return -1;
    }
}
int main(){
    vector<int> gas{1, 2, 3, 4, 5};
    vector<int> cost{3, 4, 5, 1, 2};

    int ans = solve(gas, cost);

    cout<<"Ans is : "<<ans<<endl;
}