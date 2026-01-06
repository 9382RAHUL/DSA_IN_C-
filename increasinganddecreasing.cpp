//// INCREASING AND DECREASING ORDER OF AN ARRAY

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
// int n;
// cin>>n;
// int arr[n];
// for(int i=0;i<n;i++){
// cin>>arr[i];
// }
// sort(arr,arr+n);

// int s=n/2;
// int e=n-1;
// while(s<=e){
// swap(arr[s],arr[e]);
// s++;
// e--;
// }

// for(int i=0;i<n;i++){
// cout<<arr[i]<<endl;
// }
// }

//// SUM OF ELEMENTS; 


// #include<iostream>
// using namespace std;
// int main(){
// int n;
// cin>>n;
// int arr[n];
// for(int i=0;i<n;i++){
// cin>>arr[i];
// }
// int sum=0;
// for(int i=0;i<n;i++){
// sum+=arr[i];

// }
// cout<<sum<<endl;
// return 0;
// }


////// ROTATATE AN ARRAY BY K STEPS

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int main(){

//     int n;
//     cin>>n;
//     int arr[n];
    
// for(int i=0;i<n;i++){
// cin>>arr[i];
// }
// int k;
// cin>>k;
// k=k%n;
// vector<int>ans(n);
// for(int i=0;i<k;i++){
// ans[i]=arr[n-k+i];
// }
// for(int i=k;i<=n;i++){
// ans[i]=arr[i-k];
// }

// cout<<"ans is"<<endl;
// for(int i=0;i<n;i++){
// cout<<ans[i]<<endl;
// }


// }


//// AVERAGE OF ELEMENTS IN AN ARRAY
// #include<iostream>
// using namespace std;
// int main(){

// int n;
// cin>>n;
// int arr[n];
// for(int i=0;i<n;i++){
// cin>>arr[i];


// }
// int sum=0;
// for(int i=0;i<n;i++){
// sum+=arr[i];
// }
// cout<<"average is"<<sum/n<<endl;
// }


////  MEDIAN OF AN ARRAY

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
// int n;
// cin>>n;
// int arr[n];
// for(int i=0;i<n;i++){
// cin>>arr[i];
// }
// sort(arr,arr+n);

// float median;
// if(n%2==0){
//     median=arr[n/2-1]+arr[n/2]/2.0;
// }
// else{
//     median=arr[n/2];
// }
// cout<<"median is "<<median<<endl;
// }

//// remove duplicates from an array

// #include<iostream>
// using namespace std;

// int main() {
//     int n;
//     cin >> n; // Input size of the array
//     int arr[n]; // Declare an array of size n
    
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i]; // Input elements of the array
//     }

//     int p = 1; // Start index for updating unique elements
//     for (int i = 1; i < n; i++) {
//         if (arr[i] != arr[i - 1]) { // Compare current and previous elements
//             arr[p] = arr[i]; // Update unique elements in the array
//             p++;
//         }
//     }


//     for (int i = 0; i < p; i++) {
//         cout << arr[i] << endl;
//     }

//     return 0;
// }


//// INSERT AT BEGGENING

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
int k;
cin>>k;
vector<int>ans;
ans.push_back(k);
for(int i=0;i<n;i++){
    ans.push_back(arr[i]);
}
for(int j=0;j<ans.size();j++){
cout<<ans[j]<<endl;
}
}

