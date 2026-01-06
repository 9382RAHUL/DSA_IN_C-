#include<iostream>
using namespace std;
int smallelement(int arr[],int n){
    int min=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    return min;
}
int main(){
    int arr[]={9,2,3,10,4};
    int n=5;
    cout<<smallelement(arr,n)<<endl;
 

}