#include<iostream>
using namespace std;
//right to left implementation
void lastOccRTL(string s, char c, int& an, int i){
    //base case 
    if(i < 0){
        return;
    }
    if(s[i] == c){
        an =  i;
        return;
    }
    lastOccRTL(s, c, an, i-1);

}
//left to right implementation 
void lastOccLTR(string s, char c, int& ans, int i){
    //base case 
    if(i >= s.size()){
        return;
    }
    if(s[i] == c){
        ans =  i;
    }
    lastOccLTR(s, c, ans, i+1);

}
int main(){
    string s;
    cout<<"Enter the string ";
    cin>>s;
    char c;
    cout<<"Enter the chacter which you want to search ";
    cin>>c;
    int ans = -1;
    lastOccLTR(s, c, ans, 0);
    cout<<"Last Occurance (left to right ) of char "<<c<<" is index of "<<ans<<endl;
    
    int an = -1;
    int n = s.size() -1;
    lastOccRTL(s, c, ans, n);
    cout<<"Last Occurance (right to left) of char "<<c<<" is index of "<<ans<<endl;


    // strchar() , function is used for getting last occurance of character in string 
}
