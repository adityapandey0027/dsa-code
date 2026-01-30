#include<iostream>
#include<vector>
using namespace std;
void printSubSequences(string str, string output, int i, vector<string> &v){
    if(i >= str.length()){
        // if(output == ""){
        //     cout<<"empty"<<endl;
        // } else{
        // cout<<output<<endl;
        // }
        v.push_back(output);
        return;
    }
    // exclude 
    printSubSequences(str, output, i+1, v);

    //include
    output.push_back(str[i]);
     printSubSequences(str, output, i+1, v);


}
int main(){
    string str ="abcde";
    string output = "";
    int i = 0;

    //for storing ans instead of printing
    vector<string>v;
    printSubSequences(str, output, i, v);

    cout<<"Printing all the subsequences"<<endl;
    for(auto j : v){
        cout<< j<<" ";
    }
}