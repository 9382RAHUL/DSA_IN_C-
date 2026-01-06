#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<int> largerstandsmallestnumber(int n) {
    if (n == 0) {
        return {0, 0};
    }
    vector<int>ans;
    while(n!=0){
        int rem=n%10;
        ans.push_back(rem);
        n=n/10;

    }
    sort(ans.begin(),ans.end());
    int maxi=ans[ans.size()-1];
    int mini=ans[0];
    return {maxi,mini};
}
int main(){
    int n;
    cout<<"Enter the number"<<endl;
    cin>>n;
  std::vector<int> result = largerstandsmallestnumber(n);
    std::cout << "[" << result[0] << "," << result[1] << "]" << std::endl; // Output: [9,1]
}