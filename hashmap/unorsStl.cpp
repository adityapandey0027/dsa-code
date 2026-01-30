#include<iostream>
#include<unordered_map>
using namespace std;

int main(){
    unordered_map<string, int> m;
    
    // insertion
    pair<string, int> p = make_pair("Scorpio", 9);
    m.insert(p);

    pair<string, int> p2("alto", 2);
    m.insert(p2);

    m["fortuner"] = 10;


    //access
    cout<<m.at("alto")<<endl;
    cout<<m.at("Scorpio")<<endl;

    cout<<m["fortuner"]<<endl;

    // search in map
    cout<<m.count("Scorpio")<<endl;

    if(m.find("fortuner") != m.end()){
        cout<<"Fortuner found"<<endl;
    }
    else{
        cout<<"Fortuner not found"<<endl;
    }

    cout<<m.size()<<endl;
    cout<<m["hummer"]<<endl;
    cout<<m.size()<<endl;

    cout<<"printing the all entries "<<endl;

    for(auto i: m){
        cout<<i.first<<" ->"<<i.second<<endl;
    }
}


































