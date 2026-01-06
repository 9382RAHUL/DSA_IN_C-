#include<iostream>
using namespace std;
int sumofdigits(int n){
    int original_n=n;
if (n==0){
    return 0;
}
int sum=0;
while(n!=0){
    int rem=n%10;
    sum+=rem;
    n=n/10;
}
if(original_n%sum==0){
    cout<<"The number is good number"<<sum<<endl;
}
else{
    cout<<"The number is  bad number"<<sum<<endl;
}
}
int main(){
    int n;
    cout<<"Enter the number"<<endl;
    cin>>n;
    cout<<sumofdigits(n)<<endl;
}