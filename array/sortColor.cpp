#include <iostream>
#include <vector>
#include <climits>
using namespace std;
void moveAllNegLeft(int arr[],int n){
    int start =0;
    int end =n-1;
    while(start<end){
        if (arr[start]<0){
            start++;
        }
        else if(arr[end]>0){
            end--;
        }
        else{
            swap(arr[start],arr[end]);
            start++;
            end--;
        }
    }

}
int main(){
    
    int arr[]={1,2,3,-4,6,-3,-2,5};
    int start =0;
    //int n =sizeof(arr)/sizeof(arr[int]);
    int n =7;
    int end =n-1;

   moveAllNegLeft(arr,n);
    for(int i=0; i<8;i++){
        cout<<arr[i]<<" ";
    }


}