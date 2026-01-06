#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int missingnumber(int arr[],int n){
    sort(arr,arr+n);
    for(int i=0;i<n;i++){
        if(arr[i]+1!=arr[i+1]){
            return arr[i]+1;
        }
    }
    return -1;
}
int main(){
    int arr[]={1,3,7,5,6,4,9,8,10};
    int n=sizeof(arr)/sizeof(arr[0]);

    cout<<missingnumber(arr,n)<<endl;;
}