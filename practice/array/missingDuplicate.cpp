#include<iostream>
using namespace std;

void findMissing(int *arr, int n){
    for(int i =1; i<=n; i++){
        int index = abs(arr[i -1]);
        if(arr[index] > 0){
            arr[index] *= -1;
        }
    }

    for(int i =1; i<=n; i++){
        if(arr[i] > 0){
            cout<<i<<" ";
        }
    }
}
void findWithSorting(int *arr, int n){
    int i =0;
    while(i < n){
        int index = arr[i] -1;
        if(arr[i] != arr[index]){
            swap(arr[i], arr[index]);
        }else{
            i++;
        }
    }
    for(int i =0; i< n; i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[]= {1, 2, 4, 5 ,5};
    int n = sizeof(arr) / sizeof(int);

    // findMissing(arr, n);

    findWithSorting(arr, n);
}