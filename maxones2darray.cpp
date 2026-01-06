#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int rowwithmaxis(vector<vector<int>>&arr,int n,int m){
    // int maxi=INT_MIN;
    // int ans=-1;
    // for(int i=0;i<n;i++){
    //     int c=0;
    //     for(int j=0;j<m;j++){
    //         if(arr[i][j]==1){
    //             c++;
    //         }
    //     }
    //     if(c>maxi){
    //         maxi=c;
    //         ans=i;
    //     }
    // }
    // return ans;
    int maxi=INT_MIN;
    int ans=-1;
    for(int i=0;i<n;i++){
    int c=0;
        for(int j=0;j<m;j++){
            if(arr[i][j]==1){
                c++;

            }
            if(c>maxi && c!=0){
                maxi=c;
                ans=i;
            }
        }
    }
    return ans;

}
int main()
{
    int n=4;
    int m=4;
    // vector<vector<int>>arr={{0,0,0,0},{1,1,1,1},{1,1,1,1},{0,0,0,0}};
     vector<vector<int>>arr={{0,0,0,0},{0,0,0,0},{0,0,0,0},{0,0,0,0}};
    cout<<rowwithmaxis(arr,n,m)<<endl;

    return 0;
}