#include<iostream>
#include<vector>
#include <climits>

using namespace std;

void printvector(vector<int>&v)
{
    for(auto &val:v)
    {
        cout<<val<<" ";
    }
    cout<<endl;
}

void MoveallNegativeToLeftside(vector<int>&v)
{
    int insertpos=0;
    for(int i=0;i<v.size();i++)
    {
        if(v[i]<0)
        {
            swap(v[i],v[insertpos]);
            insertpos++;
        }
    }

 

}
// 
void FindThirdMaximumaofarray(vector<int>&v)
{

    if(v.size()<3)
      return;

    int frist_max=INT_MIN;
    int second_max=INT_MIN;
    int Third_max=INT_MIN;
    for(int i=0;i<v.size();i++)
    {
            if(v[i]>frist_max)
            {
                Third_max=second_max;
                second_max=frist_max;
                frist_max=v[i];
            }
            else if(v[i]>second_max)
            {
                Third_max=second_max;
                second_max=v[i];
            }
            else if(v[i]>Third_max)
            {
             Third_max= v[i];
            }


    }
    cout<<Third_max<<endl;

}

void RemoveAllDuplicateintheSortedarray(vector<int>&arr)
{
if (arr.empty()) return ;

    int i = 0;
    for (int j = 1; j < arr.size(); j++) {
        if (arr[i] != arr[j]) {
            i++;
            arr[i] = arr[j];
        }
    }
    arr.resize(i+1);
     
     printvector(arr);
}

// find a number in arrya use xor 
// arr[i]^num;




void reverseArray(vector<int>& arr, int start, int end) {
    while (start < end) {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

void rotateArray(vector<int>& arr, int k) {
    int n = arr.size();
    k = k % n;  // In case k is greater than n
    reverseArray(arr, 0, n - 1);  // Reverse the entire array
    reverseArray(arr, 0, k - 1);  // Reverse the first k elements
    reverseArray(arr, k, n - 1);  // Reverse the rest
}

////
int maxSubarraySum(vector<int>& arr) {
    int maxSum = arr[0];
    int currentSum = arr[0];
    for (int i = 1; i < arr.size(); i++) {
        currentSum = max(arr[i], currentSum + arr[i]);
        maxSum = max(maxSum, currentSum);
    }
    return maxSum;
}

vector<int> mergeSortedArrays(const vector<int>& arr1, const vector<int>& arr2) {
    vector<int> merged;
    int i = 0, j = 0;
    while (i < arr1.size() && j < arr2.size()) {
        if (arr1[i] < arr2[j]) {
            merged.push_back(arr1[i]);
            i++;
        } else {
            merged.push_back(arr2[j]);
            j++;
        }
    }
    while (i < arr1.size()) {
        merged.push_back(arr1[i]);
        i++;
    }
    while (j < arr2.size()) {
        merged.push_back(arr2[j]);
        j++;
    }
    return merged;
}


vector<int> productArray(const vector<int>& arr) {
    int n = arr.size();
    vector<int> left(n, 1), right(n, 1), result(n);

    left[0] = 1;
    for (int i = 1; i < n; i++) {
        left[i] = left[i - 1] * arr[i - 1];
    }

    right[n - 1] = 1;
    for (int i = n - 2; i >= 0; i--) {
        right[i] = right[i + 1] * arr[i + 1];
    }

    for (int i = 0; i < n; i++) {
        result[i] = left[i] * right[i];
    }

    return result;
}

// no is occuer is n/2 times

int majorityElement(const vector<int>& arr) {
    int candidate = -1, count = 0;

    // Phase 1: Find the candidate
    for (int num : arr) {
        if (count == 0) {
            candidate = num;
            count = 1;
        } else if (num == candidate) {
            count++;
        } else {
            count--;
        }
    }

    // Phase 2: Verify the candidate
    count = 0;
    for (int num : arr) {
        if (num == candidate) {
            count++;
        }
    }

    if (count > arr.size() / 2) {
        return candidate;
    } else {
        return -1; // No majority element
    }
}

int main() {


    vector<int>v={1,2,-3,5,-6,6};
//MoveallNegativeToLeftside(v);
//FindThirdMaximumaofarray(v);
  vector<int>arr={1,2,2,2,2,2,3,3,3,3,5,5,6,6,7};
RemoveAllDuplicateintheSortedarray(arr);


vector<int> arr1 = {1, 2, 3, 4, 5, 6, 7};
    int k = 3;
    rotateArray(arr1, k);
    for (int i : arr1) {
        cout << i << " ";
    }

   vector<int> Max_sum = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << "Maximum Subarray Sum: " << maxSubarraySum(Max_sum);



 vector<int> merge_arr1 = {1, 3, 5, 7};
    vector<int> merge_arr2 = {2, 4, 6, 8};
    vector<int> merged = mergeSortedArrays(merge_arr1, merge_arr1);
    for (int i : merged) {
        cout << i << " ";
    }   



 vector<int> P_arr = {1, 2, 3, 4};
    vector<int> P_result = productArray(P_arr);
    for (int i : P_result) {
        cout << i << " ";
    }


     vector<int> majo_arr = {3, 3, 4, 2, 4, 4, 2, 4, 4};
    int majo_result = majorityElement(majo_arr);
    if (majo_result != -1) {
        cout << "Majority Element: " << majo_result << endl;
    } else {
        cout << "No Majority Element" << endl;
    }
  return 0;
}


