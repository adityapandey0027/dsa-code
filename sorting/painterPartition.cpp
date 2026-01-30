#include <iostream>
using namespace std;
bool isPossibleSolution(int arr[], int n, int k, int mid){
    int timeConsume = 0;
    int painterCount = 1;

    for(int i =0; i<n; i++){
        if(arr[i] > mid){
            return false;
        }
        if(timeConsume + arr[i] > mid){
            painterCount++;
            timeConsume = arr[i];
            if(painterCount > k){
                return false;
            }
        }
         else { 
            timeConsume = timeConsume + arr[i];
        }
    }
    return true;
}
int minimumTime(int arr[], int n, int k, int sum){
    int start = 0;
    int end = sum;
    int temp = -1;
    if(k > n) return -1;

    while(start <= end){
        int mid  = start + (end - start)/2;
        if (isPossibleSolution(arr, n, k, mid))
        {
           temp = mid;
           end = mid - 1; 
        }
        else {
            start = mid + 1;
        } 
    }
    return temp;
}
int main(){
    int arr[] = {10, 20, 30, 40, 50, 60};
    int n = sizeof(arr)/ sizeof(int);
    
    int k;
    cout<<"Enter the number of painter : ";
    cin>>k;

    int sum = 0;
    for(int i =0; i<n; i++){
        sum += arr[i];
    }
    if (minimumTime(arr, n, k, sum) > 0)
    {
        cout<<"The "<<k<<" painter have taken time is "<<minimumTime(arr, n, k, sum)<<endl;
    }
    else {
        cout<<"The time allocation is failed"<<endl;
    }
    
}