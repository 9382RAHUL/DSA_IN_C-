#include<iostream>
using namespace std;
string removeVowels(string &s){
    string ans="";
    for(int i=0;i<s.length();i++){
        if(s[i]!='a'&& s[i]!='e'&& s[i]!='i'&& s[i]!='o'&& s[i]!='u'){
            ans+=s[i];
        }

    }
    return ans;
}
int main(){
    string s;
    cout<<"Enter the string"<<endl;
    getline(cin,s);
    cout<<removeVowels(s)<<endl;

}