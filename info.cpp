#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
void solve(int *arr, int n){
    int i =0;
    int j =0;
    int k = n -1;
    while(i != k){
        if( arr[i] == 0){
            swap(arr[i], arr[k]);
            k--;
            i++;
        }
        // if(arr[i] !=0){
        //     i++;
        

    }
}
void solveMatrix(vector<vector<int>> &matrix, int n, int row, int col){
   
    cout<<" Before the any operation performed"<<endl;
    for(int i =0; i<n; i++){
        for(int j =0; j<n; j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;

      for(int i =0; i<n; i++){
        for(int j =0; j<n; j++){
            swap(matrix[i][j], matrix[j][i]);
        }
        
    }

     for(int i =0; i<n; i++){
        for(int j =0; j<n; j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    for(int i =0; i<n; i++){
            reverse(matrix[i].begin(), matrix[i].end());
    }

       for(int i =0; i<n; i++){
        for(int j =0; j<n; j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;

    cout<<"before swaping"<<endl;
    int i =row; 
    int j = 8;
    for(int i =0; i< 3; i++){
        
            swap(matrix[0][i], matrix[2][i]);
        
        
    }
       
       
    
    cout<<"Print"<<endl;

    for(int i =0; i<n; i++){
        for(int j =0; j<n; j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<endl;
}

class Animal{
    public: 

    int age = 10;
    int weight = 28;

    void eat(){
        cout<<"Eating "<<endl;
    }
};
int main(){
    // int arr[] = {1, 4, 6, 0, 4, 2, 0, 3, 0, 1};
    // int n = 10;

    // solve(arr, n);

    // for(int i = 0; i<n; i++){
    //     cout<<arr[i]<<" ";
    // }
    int row =3;
    int col = 3;
    vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int arr[3][3]  = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int n = 3;
    solveMatrix(matrix, n, row, col);
}