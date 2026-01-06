#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<int> findOccurrences(string &s, char ch){
    vector<int>ans;
    int first=0;
    int last=s.size()-1;
    while(first<=last){
        if(s[first]==ch && s[last]==ch){
            ans.push_back(first);
            ans.push_back(last);
        }
        first++;
        last--;
    }
   
    return ans;
}
int main(){
    string s;
    char ch;
    cout<<"enter the character"<<endl;
    cin>>ch;
    cout<<"Enter the string"<<endl;
    cin>>s;
    vector<int>ans=findOccurrences(s,ch);
   
    cout << "[" << ans[0] << "," << ans[1] << "]" << std::endl; 
   
   
}