// class Solution{
//     public:
//     vector<int> candyStore(int candies[], int N, int K){
//         sort(candies,candies+N);
//         int mini=0;
//         int buy=0;
//         int free=N-1;
//         while(buy<=free){
//             mini+=mini+candies[buy];
//             buy++;
//             free=free-K;
//         }
//         int maxi=0;
//         int buy1=N-1;
//         int free1=0;
//         while(free1<=buy1){
//             maxi+=maxi+candies[buy1];
//             buy1--;
//             free1=free1+K;
//     }
//     vector<int>ans;
//     ans.push_back(mini);
//     ans.push_back(maxi);
//     return ans;
// }
// }