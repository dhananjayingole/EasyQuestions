// 1. The Daily Sales Range
// A company records its daily sales in an integer array sales.

// You are given an array and multiple queries. Each query contains two indices L and R.

// For every query, return the total sales from index L to index R (both inclusive).

// Example:
// sales = [3, 5, 2, 8, 4, 6]

// queries = {
//     {1, 3},
//     {0, 4},
//     {2, 5}
// }


// Output:
// 15
// 22
// 20
  
#include <bits/stdc++.h>
using namespace std;

vector<int>DailySales(vector<int>&nums, vector<pair<int, int>>& queries){
    vector<int>ans;

    for(auto it: queries){
        int L = it.first;
        int R = it.second;

        long long sum = 0;

        for(int i = L; i<=R;i++){
            sum += nums[i];
        }
        ans.push_back(sum);
    }
    return ans;
}

int main() {
    vector<int>nums = {3,5,2,8,4,6};
    vector<pair<int, int>>queries = {{1,3},{0,4},{2,5}};

    vector<int>result = DailySales(nums, queries);

    for(int i=0;i<result.size();i++){
        cout<<result[i]<<endl;
    }
    return 0;
}
