#include<iostream>
#include<vector>
using namespace std;

bool findKey(int arr[3][3], int key){
    
    for(int i =0; i<3; i++){
        for(int j =0; j<3; j++){
            if(arr[i][j] == key) return true;
        }
    }

    return false;
}

void transposeMatrix(int arr[3][3]){

    for(int i =0; i<3; i++){
        for(int j =i+1; j<3; j++){
            swap(arr[i][j], arr[j][i]);
        }
    }
    cout<<"After transpose "<<endl;
    for(int i =0; i<3; i++){
        for(int j =0; j<3; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main(){
    // vector<int> arr{10, 20, 30, 40, 50, 60, 70};
    // int sum = 80;

    // for(int i =0; i<arr.size(); i++){
    //     for(int j =i+1; j<arr.size(); j++){
    //         if(arr[i] + arr[j] == sum)
    //         cout<<"("<<arr[i]<<", "<<arr[j]<<")"<<" ";
    //     }
    //     cout<<endl;
    // }

    // int arr[3][3];
    // intialization
int brr[3][3] = {{1, 2, 3},
                 {4, 5, 6},
                 {7, 8, 9}};

    // row wise access 
    
   
    
    // int key = 2;
    // if(findKey(brr, key)){
    //     cout<<"Found"<<endl;
    // }
    // else{
    //     cout<<"Not found"<<endl;
    // }

    cout<<"Before transpose "<<endl;
    for(int i =0; i<3; i++){
        for(int j =0; j<3; j++){
            cout<<brr[i][j]<<" ";
        }
        cout<<endl;
    }

    transposeMatrix(brr);
}