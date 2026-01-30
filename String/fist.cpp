#include <iostream>
#include <cstring>
using namespace std;
  bool checkPalindrome(string s) {
        int i = 0;
        int j  = s.length() -1;
        while(i<= j){
            if(s[i] != s[j]){
                
                return false;
            }
            else {
                i++;
                j--;
            }
        }
        return true;

    }
 bool validPalindrome(string s) {
        int i = 0;
        int j  = s.length() -1;
        while(i<= j){
            if(s[i] != s[j]){
                if(checkPalindrome(s)){

                }
                return false;
            }
            else {
                i++;
                j--;
            }
        }
        return true;

    }
int main(){

    string s = "aba";

    cout<<"your palindrome is valid when you "<<validPalindrome(s);
}