#include <iostream>
#include <cstring>
using namespace std;
int getlength(char* name){
    int length = 0;
    int i =0;
    while(name[i] !='\0'){
        length++;
        i++;
    }
    return length;
}
void replaceSpaces(char sentence[]){
    int i =0;
    int n = strlen(sentence);
    
    for(int i =0; i<n; i++){
        if(sentence[i] == ' '){
            sentence[i] = '@';
        }
    }
}

bool checkPalindrome(char arr[]){
    int i =0; 
    int n = strlen(arr);
    int j = n-1;
    while(i <j){
        if (arr[i] != arr[j]){
           return false;

        }
        else{
            i++;
            j--;
        }
    }
    return true;
}
int main(){

    // char name[20];
    // cout<<"Enter your name";
    
    // cin>>name;

    // cout<<"your name is "<<name<<endl;
    // cout<<"length is "<<getlength(name)<<endl;
    // cout<<"Length is by str function "<<strlen(name);
    // //strcmp();   for compersion
    // //strcpy();   for copy


    // char sentence[100];
    // cout<<"Enter your name ";
    // cin.getline(sentence,100);
    // replaceSpaces(sentence);
    // cout<<"Printing sentence"<<endl<<sentence<<endl;

   char arr[20] = "noon";
   cout<<"chech palindrome"<<checkPalindrome(arr)<<endl;;
   if(checkPalindrome(arr)){
    cout<<"this is a palindrome";

   }
   else {
    cout<<"it is not a palindrome ";
   }

}
