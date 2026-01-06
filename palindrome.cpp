#include<iostream>
using namespace std;
bool palindrome(int n){
    int rem=0;
    int original=n;
    while(n){
        int digit=n%10;
        rem=rem*10+digit;
        n/=10;
    }
    if(original==rem){
        return true;
    }
    else{
        return false;
    }
}
int main(){
    int n;
    cin>>n;
    if(palindrome(n)){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
}