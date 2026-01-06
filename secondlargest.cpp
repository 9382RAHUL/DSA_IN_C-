#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int secondlargest(int arr[], int n){
    sort(arr,arr+n);
    for(int i=n-1;i>=0;i--){
        if(arr[i+1]>arr[i]){
            return arr[i];
        }
    }

}
int main(){
    int arr[]={1,2,3,4,4};
    int n=5;
    cout<<secondlargest(arr,n)<<endl;
}