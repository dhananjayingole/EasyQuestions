// 2. The Minimum Cost Delivery Route
// A delivery company has a list of package costs represented by an integer array cost.

// The company wants to find a contiguous sequence of packages whose total cost is at least TARGET.

// Return the minimum length of such a contiguous sequence.

// If no such sequence exists, return 0.

// Unlike a typical positive-number problem, package costs can also be negative or zero.

// Example 1:
// cost = [3, -2, 5, -1, 6]
// TARGET = 8


// Output: 2

// Explanation: [5, -1, 6] has length 3 and sum 10, but [5, -1, 6] is not length 2. The length-2 subarray [5, -1] sums to 4. The correct minimum is actually 3: [5, -1, 6].


// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>
#include <vector>
using namespace std;

int balancedpoint(vector<int> &nums){
    int n = nums.size();
    int leftsum = 0;
    int totalsum = 0;
    int rightsum = 0;

    for(int i=0;i<n;i++){
        totalsum += nums[i];
    }

    for(int i=0;i<n;i++){
        rightsum = totalsum - leftsum - nums[i];
        
        if(leftsum == rightsum){
            return i;
        }
        
        leftsum += nums[i];
    }
    return -1;
}

int main() {
    // Write C++ code 
    vector<int>nums = {2, 3, -1, 8, 4};

    cout<<balancedpoint(nums)<<endl;

    return 0;
}
