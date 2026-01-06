#include<iostream>
using namespace std;
bool isprime(int n){
    if(n<=1){
        return false;
    }
    for(int i=2;i*i<n;i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}
int main(){
    int m,s;
    cin>>m>>s;
    for(int i=m;i<=s;i++){
        if(!isprime(i)){
            cout<<"Not Prime"<<endl;
            cout<<i<<endl;
            
        }
    }
    return 0;

}