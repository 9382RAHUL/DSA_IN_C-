#include<iostream>
using namespace std;
bool checkPart(string & s1, string &s2){
// correct code

// if(s1.find(s2)!=string::npos){
//     return true;
// }
// else{
//     return false;
// }
int j=0;
string ans="";
for(int i=0;i<s1.length();i++){
    if(s1[i]==s2[j]){
        ans+=s1[i];
        j++;
    }
    else{
        ans="";
        j=0;
    }
    if(ans==s2){
        return true;
    }
    
}
return false;
//Alternative code


}
int main(){
    string s1,s2;
    cout<<"Enter the string1"<<endl;
    cin>>s1;
    cout<<"Enter the string2"<<endl;
    cin>>s2;
    cout<<checkPart(s1,s2)<<endl;
}