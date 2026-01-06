#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<pair<int, int>>countpair(int arr[], int n){
    int count=0;
   pair<int,int>p=make_pair(arr[0],arr[1]);
   vector<pair<int,int>>v;
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if((arr[i]+arr[j])%2==0){
                p.first=arr[i];
                p.second=arr[j];
                v.push_back(p);
                count++;
            }
        }
    }

    return v;
    // return v;
}
int main(){
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<pair<int, int>> pairs = countpair(arr, n);

    // Display the pairs
    cout << "Pairs with even sum: " << endl;
    for (const auto& p : pairs) {
        cout << "(" << p.first << ", " << p.second << ")" << endl;
    }

    // Display the count of pairs
    cout << "Total number of pairs: " << pairs.size() << endl;
}