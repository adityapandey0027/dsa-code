#include<iostream>
#include<algorithm>
using namespace std;
void addString (string &str, string &ctr, string &ans,int p1, int p2, int carry ){
    if(p1 < 0 && p2 <0){
        if(carry != 0){
            ans.push_back(carry + '0');
        }
        return;
    }

    int n1 = ((p1 >= 0 ? str[p1] : '0' ) -'0');
    int n2 = ((p2 >=0 ? ctr[p2]: '0') - '0');
    int csum = n1 + n2 + carry;
    int sum = csum % 10;
    carry = csum /10;
    ans.push_back(sum + '0');
    addString(str, ctr, ans,p1-1, p2-1, carry);

}
int main(){
    string str = "11";
    string ctr = "123";
    string ans = "";

    addString(str, ctr, ans, str.length()-1, ctr.length()-1, 0);
    reverse(ans.begin(), ans.end());

    cout<<"After addition string is : "<<ans<<endl;
}