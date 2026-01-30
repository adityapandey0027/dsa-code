#include <iostream>
#include <vector>
using namespace std;

bool isPossibleSolution(int arr[], int m, int n, int mid) {
    int pageSum = 0;
    int c = 1;
    for(int i = 0; i < n; i++) {
        if(arr[i] > mid) {
            return false;
        }
        if(pageSum + arr[i] > mid) {
            c++;
            pageSum = arr[i];
            if(c > m) {
                return false;
            }
        } else { 
            pageSum += arr[i];
        }
    }
    return true;
}

int minimumPage(int arr[], int n, int m, int sum) {
    int start = 0;  // Start from the largest book size
    int end = sum;
    int temp = -1;   
    if(m > n) return -1;
    
    while(start <= end) {
        int mid = start + (end - start) / 2;
        
        if(isPossibleSolution(arr, m, n, mid)) {
            temp = mid;
            end = mid - 1;
        } else {
            start = mid + 1;
        }
    }
    return temp;
}

int main() {
    int arr[] = {12, 34, 67, 90};
    int m = 4;
    int n = sizeof(arr)/sizeof(int);
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += arr[i];
    }
    if(minimumPage(arr, n, m, sum) > 0){
    cout << "The minimum number of Pages which is allocated is " << minimumPage(arr, n, m, sum) << endl;
    }
    else {
        cout<<"The book allocation is failed"<<endl;
    }
    return 0;
}