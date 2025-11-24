#include <stdio.h>
#include <iostream>
using namespace std;

class Node{
public:
    Node* link[26];
    bool fl;
    bool containskey(char ch){
        return (link[ch-'a']!=NULL);
    }
    void put(char ch,Node* node){
        link[ch-'a']=node;
    }
    Node * get(char ch){
        return link[ch-'a'];
    }
    void setend(){
        fl=true;
    }
};
class trie{
private:
    Node* root;
public:
    trie(){
        root=new Node(); 
    }
    void insert_word(string word){
        Node *node=root;
        for(int i=0;i<word.size();i++){
            if(!node->containskey(word[i])){
                node->put(word[i],node);
            }
            node->get(word[i]);
        }
        node->setend();
    }
    bool search_word(string word){
        Node * node=root;
        for(int i=0;i<word.size();i++){
            if(!node->containskey(word[i])){
                return false;
            }
            node=node->get(word[i]);
        }
        if(node->fl==true){
            return true;
        }
        else{
            return false;
        }
    }
    bool startswith(string word){
        Node * node=root;
        for(int i=0;i<word.size();i++){
            if(!node->containskey(word[i])){
                return false;
            }
            node=node->get(word[i]);
        }
        return true;
    }
};
int main(){
    class trie t1;
    t1.insert_word("aditya");
    cout<<t1.startswith("ad")<<endl;
    cout<<t1.startswith("sdf")<<endl;
    cout<<t1.search_word("aditya")<<endl;
}