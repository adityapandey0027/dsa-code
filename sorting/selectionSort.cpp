#include<iostream>
using namespace std;
void solve(int arr[], int size){
    for(int i = 0; i< size -1; i++){
        int min = i;

        for(int j = i+1; j< size; j++){
            if(arr[j] < arr[min]){
                min = j;
            }
        }

        if(arr[min] != arr[i]){
            swap(arr[min], arr[i]);
        }
    }
}
int main(){
    int arr[] = {10, 20, 4, 5, 32, 25, 23, 11};
    int size = 8;
    solve(arr, size);

    cout<<"print the array"<<endl;
    for(int i = 0; i<size; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}