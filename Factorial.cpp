#include<iostream>
using namespace std;
int factorial(int n){
    if(n==0||n==1){
        return n;
    }
    else{
        return n*factorial(n-1);
    }
}
int main(){
    int n;
    cout<<"Enter n"<<endl;
    cin>>n;
    int ans=factorial(n);
    cout<<ans<<endl;

    return 0;
}