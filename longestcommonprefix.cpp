#include<iostream>
#include<bits/stdc++.h>
using namespace std;
string findprefix(vector<string>&str){
string ans="";
sort(str.begin(),str.end());
string s=str[0];
string e=str[str.size()-1];
for(int i=0;i<min(s.size(),e.size());i++){
    if(s[i]!=e[i]){
        return ans;
    }
    else{
        ans+=s[i];
    }
}
return ans;
}
int main(){
    vector<string>s={"flower","flow","flight"};
    string ans=findprefix(s);
    cout<<ans<<endl;
}