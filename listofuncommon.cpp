#include <iostream>
#include<bits/stdc++.h>
using namespace std;
string finduncommon(string &s1,string &s2){
string ans="";
set<char>s;
for(char ch:s1){
    if(s2.find(ch)==string::npos){
        s.insert(ch);
    }
}
for(char ch:s2){
    if(s1.find(ch)==string::npos){
        s.insert(ch);
    }
}
for(char ch:s){
    ans+=ch;
}

return ans;
}


int main(){
    string s1,s2;
    cout<<"Enter the first string"<<endl;
    cin>>s1;
    cout<<"Enter the second string"<<endl;
    cin>>s2;

    string ans=finduncommon(s1,s2);
    cout<<ans<<endl;
    return 0;

}

// #include <iostream>
// #include <bits/stdc++.h>
// using namespace std;

// string finduncommon(string &s1, string &s2) {
//     string ans = "";
//     set<char> s;

//     // Find characters in s1 that are not in s2
//     for (char ch : s1) {
//         if (s2.find(ch) == string::npos) {
//             s.insert(ch);
//         }
//     }

//     // Find characters in s2 that are not in s1
//     for (char ch : s2) {
//         if (s1.find(ch) == string::npos) {
//             s.insert(ch);
//         }
//     }

//     // Convert the set to a string
//     for (char ch : s) {
//         ans += ch;
//     }

//     return ans;
// }

// int main() {
//     string s1 = "digital";
//     string s2 = "ninja";
//     string result = finduncommon(s1, s2);
//     cout << "Uncommon characters: " << result << endl;
//     return 0;
// }