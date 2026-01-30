#include<iostream>
#include<vector>
using namespace std;
void commonElement(vector<int> &arr1, vector<int> &arr2, vector<int> &arr3){
    int i =0, j=0, k =0;
    vector<int> ans;
    while(i <arr1.size() && j <arr2.size() && k< arr3.size()){
        if(arr1[i] == arr2[j] == arr3[k]){
            ans.push_back(arr1[i]);
            i++;
            j++;
            k++;
        }
        else if(arr1[i] < arr2[j]){
            i++;
        }
        else if(arr2[j] < arr3[k]){
            j++;
        }
        else{
            k++;
        }
    }
    if(!ans.empty()){
        for(auto it : ans){
            cout<<it<<" ";
        }
    }
    else{
        cout<<0;
    }
}
int main(){
    vector<int> arr1{1, 3, 8, 10, 11, 25, 32, 58,88};
    vector<int> arr2{17, 57, 58, 59, 62, 66, 72,};
    vector<int> arr3{7, 10, 20, 21, 54, 58, 58, 64, 99};

    commonElement(arr1, arr2, arr3);
}