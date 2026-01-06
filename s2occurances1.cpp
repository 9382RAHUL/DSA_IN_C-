#include<iostream>
#include<unordered_map>
using namespace std;
int sumofoccourance(string &s1, string &s2){
    // int count=0;
    // for(int i=0;i<s1.length();i++){
    //     for(int j=0;j<s2.length();j++){
    //         if(s1[i]==s2[j]){
    //             count++;
    //         }
    //     }
    // }
    // return count;

    int count =0;
    unordered_map<char,int>mp;

    for(int i=0;i<s1.length();i++){
        mp[s1[i]]++;
    }
    for(int i=0;i<s2.length();i++){
        count +=mp[s2[i]];
    }
    return count;

}
int main(){

    string s1;
    string s2;
    cin>>s1>>s2;
   int res=sumofoccourance(s1,s2);
   cout<<res<<endl;
    return 0;

}