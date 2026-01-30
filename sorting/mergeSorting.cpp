#include<iostream>
using namespace std;
void merge(int *arr, int s,  int e){
    int mid = (s + e) / 2;

    int len1 = mid - s +1;
    int len2 = e - mid;

    int *left = new int[len1];
    int *right = new int[len2];

    //copy value

    int k =s;
    for(int i =0; i<len1; i++){
        left[i] = arr[k];
        k++;
    }

    k = mid +1;

    for(int i = 0; i<len2; i++){
        right[i] = arr[k];
        k++;
    }

    // merge logic

    int leftIndex =0;
    int rightIndex = 0;
    int mainArrayIndex = s;

    while(leftIndex <len1 && rightIndex < len2){
        if(left[leftIndex] < right[rightIndex]){
            arr[mainArrayIndex++] = left[leftIndex++];
        } else{
            arr[mainArrayIndex++] = right[rightIndex++];
        }
    }

    //copy logic for left array
    while(leftIndex < len1){
        arr[mainArrayIndex++] = left[leftIndex++];
    }

    // copy logic for right array

    while(rightIndex <len2){
        arr[mainArrayIndex++] = right[rightIndex++];
    }

    //TODO delete left and right newly created array
}
void mergeSort(int* arr, int s, int e){
    // base case
    // s ==e - single element 
    // s > e - invalid array
    if(s >= e){
        return;
    }

    int mid = (s + e) /2;

    // left part sort 
    mergeSort(arr, s, mid);

    //rigth part sort

    mergeSort(arr, mid+1, e);

    merge(arr, s, e);
}

int main(){
    int arr[] = {11,3,64,55,26,18,39,10};
    int n = 8;

    int s =0;
    int e = n-1;

    mergeSort(arr, s,e);
    cout<<"printing sorted Array "<<endl;
    for (int i =0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

}
