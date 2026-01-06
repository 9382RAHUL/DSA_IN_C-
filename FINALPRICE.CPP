#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int finalprice(int n){
    int product=1;
    while(n){
        int digit=n%10;
        product=product*digit;
        n=n/10;
    }
    return product;
}
int main(){
    int n;
    cin>>n;
    int ans=finalprice(n);
    cout<<ans<<endl;
}