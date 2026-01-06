#include<iostream>
#include<math.h>
#include<vector>
using namespace std;
bool isperfectsquare(int n){
    if(n==1){
        return  true;
    }
    if(n<0){
        return false;
    }
    int root=sqrt(n);
    if(root*root==n){
        return true;
    }
    else{
        return false;
    }
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int>ans;
    for(int i=0;i<n;i++){
        if(isperfectsquare(arr[i])){
            ans.push_back(arr[i]);
        }
       
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}