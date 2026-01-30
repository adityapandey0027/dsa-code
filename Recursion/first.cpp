#include <iostream>
#include<vector>
#include<climits>
using namespace std;

int findFact(int n){
    
    int fact = 1;
    fact = fact* findFact(n-1);
    if(n == 0){
        return fact;
    }
}
void print(int arr[], int n, int i){
    if(i>= n) return ;
   
    print(arr, n, i+1);
     cout<<arr[i]<<" ";
}

void getMax(int arr[], int n, int i, int &maxi){
    if(i>= n) return ;
   if(maxi <arr[i]){
    maxi = arr[i];
   }
    getMax(arr, n, i+1, maxi);
     
}

void getMin(int arr[], int n, int i, int &mini){
    if(i >=n) return ;

    // if(arr[i] < min){
    //     min = arr[i];
    // }
     mini= min(mini, arr[i]);
    getMin(arr, n, i+1, mini);
}

int checkString(string &s, char& d, int i, int &n, int& ans){
    if(i >= n) {
        return -1;
    }

    if(s[i] == d){
        ans = i;
    } 
   return checkString(s, d, i+1 , n, ans);
}


bool checkSorted(vector<int> &arr, int &n, int i){

    if(i == n-1) return true;

        if(arr[i] > arr[i+1]){
            return false;
        }
    
    return checkSorted(arr, n, i+1);
}

int main(){
//     int n;
//     cout<<"Enter the value : ";
//     cin>>n;
//    cout<<findFact(n);

//     return 0;


//  int arr[] = {10,20,30,5,50,60,70,80};
//     int n = sizeof(arr)/ sizeof(int);
//     int i =0;
//     int maxi = INT_MIN;
//     getMax(arr, n, i,maxi);
    
//     cout<<"Maximum element is "<<maxi<<endl;

//     int mini = INT_MAX;
//     getMin(arr,n,i,mini);

//     cout<<"minimum element is "<<mini<<endl;

    // check in string key is present or not by recursion 
//     string s;
//     cout<<"Enter your string ";
//     cin>>s;
//     char c;
//     cout<<"Enter your key : ";
//     cin>>c;
    
//    int j = 0;
//    int len = s.length();
//    int ans = -2;
//    checkString(s, c, j, len, ans);
//    cout<<ans;


   // chech sorted array

   vector<int> v{1,3, 3, 6, 8, 9, 10, 20,};
   int m =v.size();
   int i = 0;

   if(checkSorted(v, m, i)){
    cout<<"Your array is sorted"<<endl;
   } else {
    cout<<"Array is not sorted"<<endl;
   }
    

}




// #include<iostream>
// using namespace std;
// void printNum(int num){
//     if(num > 100) return;
    
//     cout<<num<<endl;
//     printNum(num +1);
    
    
// }
// int main(){
//     int n=1;
//     printNum(n);
// }

// #include<iostream>
// using namespace std;
// void reverseString(string &str, int i, int j){
//     if(i >= j) return;
//      swap(str[i], str[j]);
//     return reverseString(str, i+1, j-1);
   
// }
// int main(){
//     string str = "adityapandey";
    
//     int i =0;
//     int j = str.length()-1;
//     reverseString(str, i, j);
//     cout<<str<<endl;
// }





















































































