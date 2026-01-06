#include<iostream>
#include<vector>
using namespace std;
int  factortial(int  n){
    if(n==0|| n==1){
        return 1;
    }
    else{
        return n*factortial(n-1);
   }
}
int IsNumberRelativeByBlood(int n){
    int  original_n=n;
    int  sum=0;
    vector<int>v;
    while(n!=0){
        int digit=n%10;
        v.push_back(digit);
        n=n/10;
    }
    for(int i=0;i<v.size();i++){
        sum+=factortial(v[i]);
    }
    if(sum==original_n){
        return 1;
    }
    else{
        return 0;
    }
}
int main(){
    int n;
    cout<<"Enter the number"<<endl;
    cin>>n;
    cout<<IsNumberRelativeByBlood(n)<<endl;
}