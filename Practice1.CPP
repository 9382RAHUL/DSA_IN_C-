//.. LINEAR SEARCH

// #include <iostream>
// using namespace std;

// int main(){
//     int arr[]={1,2,3,4,5};
//       int n = sizeof(arr) / sizeof(arr[0]); 
//     int target=4;
//     for(int i=0;i<n;i++){
//         if(arr[i]==target){
//             cout<<i<<endl;
//         }
     
//     }
//     return -1;
// }


//.. BINARY SEARCH

// #include <iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,3,4,5,6,7,8};
//     int n=sizeof(arr)/sizeof(arr[0]);
//     int target=3;
//     int start=0;
//     int end=n-1;
//     bool found=false;
//     for(int i=0;i<n;i++){
//     int mid=start+(end-start)/2;
//         if(arr[mid]==target){
//             cout<<mid<<endl;
//             found=true;
//             break;
//         }
//         else if(arr[mid]<target){
//             start=mid+1;
//         }
//         else{
//             end=mid-1;
//         }
//     }
//     return 0;
// }


//..MAJORITY ELEMENT
#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main(){
    int arr[]={6,3,2,2,2,6};
    sort(arr,arr+6);
    int n=sizeof(arr)/sizeof(arr[0]);
    int count=0;
    int max=0;
    for(int i=0;i<n;i++){
        if(arr[i]==arr[i+1]){
            count++;
            if(count>max){
                max=count;
            }
        }
        else{
            count=0;
        }
    }
    cout<<max<<endl;
}

