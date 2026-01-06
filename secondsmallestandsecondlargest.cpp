// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     int arr[n];
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     int smallest=INT_MAX;
//     int secondsmallest=INT_MAX;
//     int largest=INT_MIN;
//     int secondlargest=INT_MIN;
//     for(int i=0;i<n;i++){
//         if(arr[i]<smallest){
//             secondsmallest=smallest;
//             smallest=arr[i];
//         }
//         else if(arr[i]<secondsmallest && arr[i]!=smallest){
//             secondsmallest=arr[i];
//         }
//         if(arr[i]>largest){
//             secondlargest=largest;
//             largest=arr[i];
//         }
//         else if(arr[i]>secondlargest && arr[i]!=largest){
//             secondlargest=arr[i];
//         }
//     }
//     cout<<"Second smallest element is "<<secondsmallest<<endl;
//     cout<<"Second largest element is "<<secondlargest<<endl;
//     return 0;
// }