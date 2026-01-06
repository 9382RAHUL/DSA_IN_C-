#include<iostream>
using namespace std;
int maxelem(int arr[], int n){
    int max=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    return max;
}
int main(){
    int arr[]={9,10,11,12,13};
    int n=5;
    cout<<maxelem(arr,n)<<endl;
}