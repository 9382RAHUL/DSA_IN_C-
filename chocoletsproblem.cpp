// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// vector<int>chocolets(int arr[],int n){
//     vector<int>ans(n);
//     for(int i=0;i<n;i++){
//         if(arr[i]>0){
//             ans.push_back(arr[i]);
//         }
//     }
// for(int i=0;i<n-ans.size();i++){
//     ans.push_back(0);
// }
// return ans;
// }
// int main(){
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     vector<int> ans = chocolets(arr, n);
//     // Print the vector elements
//     for (int i = 0; i < ans.size(); i++) {
//         cout << ans[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }


#include <iostream>
#include <vector>
using namespace std;

vector<int> chocolets(int arr[], int n) {
    vector<int> ans;
    int count=0;
    // Add positive elements to the vector
    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            ans.push_back(arr[i]);
        }
        else if(arr[i]==0){
            count++;
        }
    }
    while(count){
        ans.push_back(0);
        count--;
    }
    // Add zeros to fill the remaining positions
    // for (int i = 0; i < n - ans.size(); i++) {
    //     ans.push_back(0);
    // }
    return ans;
}

int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<int> ans = chocolets(arr, n);
    // Print the vector elements
    for (int i = 0; i<ans.size(); i++) {
        cout << ans[i] << " ";
    }
    cout << endl;
    return 0;
}