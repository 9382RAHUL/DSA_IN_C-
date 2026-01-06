// #include<iostream>
// #include<bits/stdc++.h>

// using namespace std;
// vector<int>Unionoftwoarray(int arr1[],int n,int arr2[],int m){
//     // int n=sizeof(arr1)/sizeof(arr1[0]);
//     // int m=sizeof(arr2)/sizeof(arr2[0]);
//     unordered_set<int>s;
//     vector<int>res;
//     for(int i=0;i<n;i++){
//         arr1[n+i]=arr2[i];
//     }
//     sort(arr1,arr1+n+m);
//     for(int i=0;i<n+m;i++){
//         s.insert(arr1[i]);
        
//     }
//     for(int it:s){
//         res.push_back(it);
//     }
//     // return s.size();
//     return res;
// }

//     int main() {
//     int arr1[] = {1, 2, 3, 4, 5};
//     int arr2[] = {1, 2, 3};

//     int n = sizeof(arr1) / sizeof(arr1[0]);
//     int m = sizeof(arr2) / sizeof(arr2[0]);

//     vector<int> unionArray = Unionoftwoarray(arr1, n, arr2, m);

//     // Print the union array
//     cout << "Union of the two arrays: ";
//     for (int element : unionArray) {
//         cout << element << " ";
//     }
//     cout << endl;

//     return 0;
// }


#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<int>findunion(vector<int>&arr1,vector<int>&arr2){
    int n=arr1.size();
    int m=arr2.size();
    set<int>s;
    vector<int>res;
    for(int i=0;i<n;i++){
        s.insert(arr1[i]);
    }
    for(int i=0;i<m;i++){
        s.insert(arr2[i]);
    }
    for(int it:s){
        res.push_back(it);
    }
    return res;
}
int main(){
    vector<int>arr1={1,2,3,4,5};
    vector<int>arr2={1,2,3};
    vector<int>res=findunion(arr1,arr2);
    for(int i=0;i<res.size();i++){
        cout<<res[i]<<" ";
    }
}