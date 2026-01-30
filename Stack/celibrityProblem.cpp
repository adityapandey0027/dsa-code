#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int celebrityProblem(vector<vector<int>> &m, int n){
    stack<int> st;
    // step 1 push all candidate into stack
    for(int i = 0; i< n; i++){
        st.push(i);
    }

    // step 2 check candidate by algorithm 
    while(st.size() != 1){
        int canA = st.top();
        st.pop();
        int canB = st.top();
        st.pop();
        if(m[canA][canB]){ // candidate A , candidate B ko janta hai 
                           // isliye candidate B ko phir se check kare
            st.push(canB);
        }else{              // candidate B , candidate A ko janta hai 
                           // isliye candidate B ko phir se check kare
            st.push(canA);
        }
    }

    // step 3 verify the celebraty

    int celebrity = st.top();
    st.pop();
    // recheck the condition of celebrity

    // celebrity is not know anyone  
    for(int i = 0; i<n; i++){
        if(m[celebrity][i] != 0 && i != celebrity){
            return -1;
        }
    }
 
    // celebrity is known by all

    for(int i =0; i<n; i++){
        if(m[i][celebrity] == 0 && i != celebrity){
            return -1;
        }
    }
    return celebrity;
}
int main(){
    int n = 3;
    vector<vector<int>> m{{0, 1, 0},
                          {0, 1, 0},
                          {0, 1, 0}};

    int ans = 1 + celebrityProblem(m, n);
    if(ans){
        cout<<"Celebraty is : "<<ans<<" th person"<<endl;
    } else{
        cout<<"No anyone is celebrity."<<endl;
    }
}
