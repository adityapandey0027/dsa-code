#include<iostream>
using namespace std;

void heapifyMehod(int arr[], int n, int i){
    if(i > n){
        return;
    }

    int index = i;
    int leftIndex = 2*i;
    int rightIndex = 2*i +1;
    int largest = i;

    if(leftIndex <= n && arr[largest] < arr[leftIndex]){
        largest = leftIndex;
    }
    if(rightIndex <= n && arr[largest] < arr[rightIndex]){
        largest = rightIndex;
    }

    if(index != largest){
        swap(arr[index], arr[largest]);
        index = largest;
        heapifyMehod(arr, n, index);
    }
}
void buildHeap(int arr[], int n){
    for(int i =n /2; i>0; i--){
        heapifyMehod(arr, n, i);
    }
}
void heapSort(int arr[], int n){
    while(n >= 1){
        swap(arr[1], arr[n]);
        n--;
        heapifyMehod(arr, n, 1);
    }
}
int main(){

    int arr[] = {-1, 12, 15, 13, 11, 14};
    int n = 6;
    buildHeap(arr, n);

    for(auto i : arr){
        cout<<i<<" ";
    }

    heapSort(arr, n);

    cout<<endl<<"Printing the sorted array "<<endl;
    for(auto i : arr){
        cout<<i<<" ";
    }

}