#include<iostream>
#include<queue>
using namespace std;
int kthSmallest(vector<int> &arr, int k){
    priority_queue<int> pq;

    for(int i =0; i<k; i++){
        pq.push(arr[i]);
    }

    for(int i =k; i<arr.size(); i++){
        if(pq.top() > arr[i]){
            pq.pop();
            pq.push(arr[i]);
        }
    }
    return pq.top();
}
int kthSmallestElement(vector<int> &arr, int k){
    priority_queue<int, vector<int>, greater<int>>pq;

    for(int i=0; i<arr.size(); i++){
        pq.push(arr[i]);
    }
    
    while(k > 1){
        pq.pop();
        k--;
    }
    return pq.top();
}
int main(){
    priority_queue<int, vector<int>, greater<int>>pq;
    vector<int> arr{3, 7, 4, 5, 6, 8, 9};
    int k = 4;

    cout<<k<<"th smallest element : "<<kthSmallestElement(arr, k)<<endl;
    cout<<k<<"th smallest element : "<<kthSmallest(arr, k)<<endl;


}