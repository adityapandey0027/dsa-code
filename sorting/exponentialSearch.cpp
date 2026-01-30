#include <iostream>
using namespace std;
int binarySearch(int arr[], int start, int end, int x){
   while(start <=end){
      int mid = start + (end - start)/2;
      if (arr[mid]== x){
         return mid;
      }
      else if(arr[mid] < x){
         start = mid + 1;
      }
      else{
         end = mid -1;
      }
   }
   return -1;

}
int exponSearch(int arr[],int n, int x){

   if(arr[0] == x){
      return 0;
   }
   int i = 1;
   while(i<n && arr[i] <= x){
      i *= 2;
   }
   return binarySearch(arr, i/2, min(i,n-1), x);
}
int main (){
   int x;
   cout<<"Enter the your target ";
   cin>>x;
   int arr[] = {2,3,4,5,6,12,13,14,20,50,70};
   int n = sizeof(arr)/sizeof(int);
  
   int ans = exponSearch(arr, n, x);
   cout<<"Target is found at the index of "<<ans;

   return 0;
}