#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    // Function to check if bitwise OR of subarray equals 2^k - 1
    int checkSubarray(vector<int>& arr, int l, int r, int k) {
        int result = arr[l];
        for (int i = l + 1; i <= r; i++) {
            result |= arr[i];
        }
        return result == (1 << k) - 1;
    }
    
    // Function to find shortest valid subarray length
    int findShortestValid(vector<int>& arr, int k) {
        int n = arr.size();
        int minLen = n + 1;
        
        // Check all possible subarrays
        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                if (checkSubarray(arr, i, j, k)) {
                    minLen = min(minLen, j - i + 1);
                }
            }
        }
        
        return minLen <= n ? minLen : 0;
    }
    
    int processQueries(vector<int>& arr, int k, vector<vector<int>>& queries) {
        int sum = 0;
        
        for (const auto& query : queries) {
            int type = query[0];
            int i = query[1];
            int val = query[2];
            
            if (type == 1) {
                // Type 1: Replace array element
                arr[i] = val;
            } else {
                // Type 2: Find shortest valid subarray
                sum += findShortestValid(arr, k);
            }
        }
        
        return sum;
    }
};

int main() {
    int n, k, q;
    cin >> n >> k;
    
    // Read array elements
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    // Read number of queries and fixed column size (3)
    cin >> q;
    int three;
    cin >> three;  // This will always be 3 as per input format
    
    // Read queries
    vector<vector<int>> queries(q, vector<int>(3));
    for (int i = 0; i < q; i++) {
        cin >> queries[i][0] >> queries[i][1] >> queries[i][2];
    }
    
    Solution solution;
    int result = solution.processQueries(arr, k, queries);
    cout << result << endl;
    
    return 0;
}