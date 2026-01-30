#include<iostream>
using namespace std;

class TrieNode{
    public:
    char data;
    TrieNode *children[26];
    bool isTerminal;

    TrieNode(char d){
        this->data = d;
        for(int i =0; i<26; i++){
            children[i] = NULL;
        }
        this ->isTerminal = false;
    }
};
void insertWord(TrieNode *root, string word){
    if(word.length() == 0){
        root ->isTerminal = true;
        return ;
    }
    cout<<word<<endl;
    char ch = word[0];
    int index = ch - 'a';
    cout<<index<<endl;
    TrieNode *child;

    if(root ->children[index] != NULL){
        child = root ->children[index];
    }
    else{
        child = new TrieNode(ch);
        root->children[index] = child;
    }

    // recursive call for next word
    insertWord(child, word.substr(1));
}

bool searchWord(TrieNode *root, string word){
    // base case
    if(word.length() == 0){
        return root->isTerminal;
    }

    char ch = word[0];
    int index = ch - 'a';
    TrieNode *child;

    if(root->children[index] != NULL){
        child = root->children[index];
    }
    else{
        return false;
    }

    return searchWord(child, word.substr(1));
}
int main(){
    TrieNode *root = new TrieNode('-');

    insertWord(root, "coding");
    insertWord(root, "coder");
    insertWord(root, "code");
    insertWord(root, "aditya");
    insertWord(root, "atul");

    cout<<searchWord(root, "coder");


}