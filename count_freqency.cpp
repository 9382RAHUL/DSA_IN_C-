// // #include<iostream>
// // using namespace std;
// // int main(){
// // int n;
// // cin>>n;
// // int arr[n];
// // for(int i=0;i<n;i++){
// // cin>>arr[i];
// // }
// // pair<int,int>ans={0,0};

// // for(int i=0;i<n;i++){
// // // if(arr[i]==ans.first){
// // // ans.second++;
// // if(arr[i]!=ans.first){
// //     ans.first=arr[i];
// //     ans.second=1;

// // }
// // else{
// //     ans.second++;
// // }
// // }

// // cout<<ans.first<<""<<endl;
// // cout<<ans.second<<""<<endl;

// // }


#include <iostream>
#include <map>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    map<int, int> ans; // Use a map to store frequency

    for (int i = 0; i < n; i++) {
        ans[arr[i]]++;  // Increment count for each number
    }

    for (auto i : ans) {
        cout << i.first << " " << i.second << endl;
    }

    return 0;
}



