#include<iostream>
#include <unordered_map>
using namespace std;
int main(){
    string s="rahula";
    unordered_map<char, int>freq;
    int max_freq=0;
    for(int i=0;i<s.length();i++){
        freq[s[i]]++;
        max_freq=max(max_freq,freq[s[i]]);
    }
    for(auto i:freq){
        cout<<i.first<<" "<<i.second<<endl;
    }

    cout<<"Maximum frequency is "<<max_freq<<endl;
 

}