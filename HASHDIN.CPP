// #include<iostream>
// using namespace std;
// int sum(int arr[], int n, int target){
//     int count=0;
//     for(int i=0;i<n;i++){
//         for(int j=1+1;j<n;j++){
//             if(arr[i]+arr[j]==target){
//                 count++;
//             }
//         }
//     }
//     return count;
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int target;
//     cin>>target;
//     cout<<sum(arr,n,target)<<endl;
// }

//// COUNT OCCURANCE IN AN ARRAY

// #include<iostream>
// #include<unordered_map>
// #include<bits/stdc++.h>

// using namespace std;
// int countoccur(int arr[], int n){
//     unordered_map<int,int>mp;
//   int maxi=0;
//     for(int i=0;i<n;i++){
//         mp[arr[i]]++;
//        if(mp[arr[i]]>maxi){
//         maxi=mp[arr[i]];
//        }
//     }
    
//     return maxi;
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
// for(int i=0;i<n;i++){
//     cin>>arr[i];
// }
// cout<<countoccur(arr,n)<<endl;
// }



//// SUM OF MIDDLE DIGITS IN AN ARRAY AFTER REMOVING THE FIRST AND LAST DIGIT
// #include<iostream>
// #include<vector>
// #include<bits/stdc++.h>
// using namespace std;

// int digit(int n) {
//     if (n == 0) return 0;
    
//     std::vector<int> v;
//     int temp = abs(n);
    
//     while (temp != 0) {
//         v.push_back(temp % 10);
//         temp /= 10;
//     }
    
//     if (v.size() <= 2) {
//         return 0;
//     }  // No middle digits
    
//     int res = 0;
//     sort(v.begin(), v.end());
//      for (int i = 1; i < v.size() - 1; i++) {  // Skip first & last
//         res += v[i];
//     }
    
//     return res;
// }
// int sum(int arr[], int size){
//     int res=0;
//     for(int i=0;i<size;i++){
//         res+=digit(arr[i]);
//     }
//     return res;
// }
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     cout<<sum(arr,n)<<endl;

// }



//// STRING RELATED PROBLEM


// #include<iostream>
// #include<vector>
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     string s;
//     getline(cin,s);
//     int n=s.size();
//     vector<int>v;
//     for(int i=0; i<n; i++){
//         if(s[i]!='a' && s[i]!='e' && s[i]!='i' && s[i]!='o' && s[i]!='u'){
//             v.push_back(1);
//         }
//         else{
//             v.push_back(0);
//         }
//     }
//     int sum=0;
//     for(int i = 0; i < v.size(); i++){
//         sum += (pow(2, v.size()-1-i) * v[i]);
//     }
//        cout<<sum<<endl;
// }



//// SMALLEST SUM OF THE ARRAY

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     int n;
//     cin >> n;
//     int arr[n];
//     for(int i = 0; i < n; i++){
//         cin >> arr[i];
//     }
//     sort(arr, arr + n);
//     cout<<"Sorted Array is:"<<endl;
//     for(int i = 0; i < n; i++){
//         cout << arr[i] << " ";
//     }
//     int num1 = 0, num2 = 0;
//     for(int i = 0; i < n; i++){
//         if(i % 2 == 0){
//             num1 = num1 * 10 + arr[i];
//         } else {
//             num2 = num2 * 10 + arr[i];
//         }
//     }
    
//     cout << num1 + num2 << endl;
//     return 0;
// }


//// WEEK DAY PROBLEM

// #include<iostream>
// #include<unordered_map>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     unordered_map<int,int>mp;
//     for(int i=0;i<n;i++){
//         mp[arr[i]]++;
//     }
//     int sum=0;
//     for(auto it:mp){
//         if((it.second)%2!=0){
//             sum+=it.first*it.second;
//         }
//     }
//     cout<<sum<<endl;
// }

/////STRING RELATED PROBLEM

// #include<iostream>
// using namespace std;
// int fibbonacci(int n){
//     if(n<=1){
//         return n;
//     }
//     for(int i=2;i<=n;i++){
//         return fibbonacci(n-1)+fibbonacci(n-2);
//     }
// }
// int main(){
//    int n;
//     cin>>n;
//     cout<<fibbonacci(n)<<endl;
// }



// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     string s;
//     getline(cin, s);  // Get full input line

//     string ans = "";
//     vector<int> v;
//     int n = s.size();

//     // Generate Fibonacci indices, starting from 0
//     int a = 0, b = 1;
    
//     // Always include index 0 and 1 if valid
//     if (a < n) v.push_back(a);
//     if (b < n) v.push_back(b);

//     while (true) {
//         int c = a + b;
//         if (c >= n) break; // Stop if Fibonacci index exceeds string length
//         v.push_back(c);
//         a = b;
//         b = c;
//     }

//     // Extract characters and append Fibonacci numbers
//     for (int i = 0; i < v.size(); i++) {
//         ans += s[v[i]];  // Append character
//         ans += to_string(v[i]);  // Append Fibonacci number
//     }

//     cout << ans << endl; // Output formatted string

//     return 0;
// }


// #include<iostream>
// #include<unordered_map>
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     string s;
//     getline(cin,s);
  
//     unordered_map<char,int>mp;
   
//     string ans;
//     // Iterate through each character in string s
//     for(char it:s){
//         // For each character, increment its count in map mp
//         // If count was 0 before increment (first occurrence)
//         // Then append character to answer string
//         if(mp[it]++==0){
//             ans+=it;
//         }
//     }
//     cout<<ans<<endl;
// }


// #include<iostream>
// #include<unordered_map>
// #include<bits/stdc++.h>
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     string s;
//     getline(cin,s);
//     int n=s.size();
//     string ans="";
//     map<char,int>mp;
//     for(int i=0;i<n;i++){
//         mp[s[i]]++;
//     }

//     for(auto it : mp){
//         cout<<it.first<<" "<<it.second<<endl;
//     }
//     for(auto it: mp){
//         ans+=(it.first);
//         ans+=to_string(it.second);
//     }
//     cout<<ans<<endl;
// }


//// SHOES PROBLEM

#include<iostream>
using namespace std;
int main(){
    int n,m,o;
    cin>>n>>m>>o;
    int count=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            for(int k=1;k<=o;k++){
                if(i!=j && j!=k && k!=i){
                    count++;
                }
            }
        }
    }
    cout<<count<<endl;
}

