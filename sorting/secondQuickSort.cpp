#include <iostream>
#include <vector>
using namespace std;
void quickSort(int *arr, int start, int end){
    if(start >= end) return;
    int pivot = end;
    int j = start;
    int i = start;

    while( j < pivot){
        if(arr[j]  < arr[pivot]){
            
            swap(arr[i], arr[j]);
            i++;
        } 
        j++;
    }
    
    swap(arr[i], arr[pivot]);
    quickSort(arr, start, i -1);
    quickSort(arr, i+1, end);
}
int main(){
    int arr [] = {1,3, 40, 32, 1, 6, 7, 4};
    int n = 8;
    int start = 0;
    int end = 8- 1;

    quickSort(arr, start, end);

    for(int i =0; i< n; i++){
        cout<<arr[i]<<" ";
    }


}
