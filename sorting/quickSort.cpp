#include<iostream>
using namespace std;
int pivot(int arr[], int s, int e){
    int pivotIndex = s;
    int pivotElement = arr[s];

    // Find how many element are less than the pivot elemnet 
    int count = 0;
    for(int i = s +1; i <= e; i++){
        if(arr[i] < pivotElement){
            count++;
        }
    }
    int rightIndex = s + count;
    swap(arr[pivotIndex], arr[rightIndex]);
    pivotIndex = rightIndex;

    int i =s;
    int j = e;

    while(i < pivotIndex && j > pivotIndex){
        while(arr[i] < pivotElement ){
            i++;
        }
        while( arr[j] > pivotElement){
            j--;
        }
        if(i < pivotIndex && j > pivotIndex){
        swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
    return pivotIndex;
}
void quickSort(int arr[], int s, int e){
    if( s >= e){
        return;
    }
    int p = pivot(arr, s, e);

    // left 
    quickSort(arr, s, p-1);
    //right
    quickSort(arr, p+1, e);

}
int main(){
    int arr[] = {8,1,5,5,30,40,24,22};
    int n = 8;
    int s =0;
    int e = n-1;
    quickSort(arr, s, e);

    cout<<"After sorting "<<endl;
    
    for(int i =0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}