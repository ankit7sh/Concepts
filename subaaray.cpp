#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

int maxSumSubarray(const vector<int>& nums) {
    int maxSum = nums[0], currentSum = nums[0];
    for (size_t i = 1; i < nums.size(); i++) {
        currentSum = max(nums[i], currentSum + nums[i]);
        maxSum = max(maxSum, currentSum);
    }
    return maxSum;
}


bool subarrayWithSum(const vector<int>& nums, int target) {
    unordered_map<int, int> prefixSum;
    int sum = 0;
    prefixSum[0] = -1; // For subarray starting from index 0

    for (size_t i = 0; i < nums.size(); i++) {
        sum += nums[i];
        if (prefixSum.find(sum - target) != prefixSum.end()) {
            return true; // Subarray found
        }
        prefixSum[sum] = i;
    }
    return false; // No subarray found
}
//Find the Subarray Sequence with Target Sum:

vector<int>subarrayWithSumSequence(vector<int>&v,int target)
{
        unordered_map<int,int >prefix_sum;
            prefix_sum[0]=-1; // for index zero 
                int sum =0;
            for(int i=0;i<v.size();i++)
            {
                sum+=v[i];
                if(prefix_sum.find(sum-target)!=prefix_sum.end())
                {

                    return vector<int>(v.begin()+prefix_sum[sum-target]+1,v.begin()+i+1);
                }

                prefix_sum[sum]=i;
            }

return {};

}

int main() {
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << "Max Sum of Subarray: " << maxSumSubarray(nums) << endl;
    return 0;

    vector<int> nums1 = {1, 4, 20, 3, 10, 5};
    int target = 33;
    cout << (subarrayWithSum(nums1, target) ? "Found" : "Not Found") << endl;


     vector<int> nums2 = {1, 4, 20, 3, 10, 5};
    int target = 33;
    vector<int> result = subarrayWithSumSequence(nums2, target);

    if (!result.empty()) {
        cout << "Subarray with sum " << target << ": ";
        for (int num : result) {
            cout << num << " ";
        }
        cout << endl;
    } else {
        cout << "No subarray with sum " << target << endl;
    }
    
}
