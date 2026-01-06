#include<iostream>
#include<map>

using namespace std;
int main(){
    int arr[]={2,2,1,7,5,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    pair<int,int>mp;
    // cout<<n<<endl;
    int c=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if((arr[i]+arr[j])%2==0){
                mp.first=arr[i];
                mp.second=arr[j];
    cout<<mp.first<<endl;
    cout<<mp.second<<endl;
                c++;
            }
        }
    }
    cout<<c<<endl;
    return 0;
}