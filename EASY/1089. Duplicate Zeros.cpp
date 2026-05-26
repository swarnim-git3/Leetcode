/*1089. Duplicate Zeros
Solved
Easy
Topics
premium lock icon
Companies
Hint
Given a fixed-length integer array arr, duplicate each occurrence of zero, shifting the remaining elements to the right.

Note that elements beyond the length of the original array are not written. Do the above modifications to the input array in place and do not return anything.

 

Example 1:

Input: arr = [1,0,2,3,0,4,5,0]
Output: [1,0,0,2,3,0,0,4]
Explanation: After calling your function, the input array is modified to: [1,0,0,2,3,0,0,4]
Example 2:

Input: arr = [1,2,3]
Output: [1,2,3]
Explanation: After calling your function, the input array is modified to: [1,2,3]*/

// 1st  APPROACH 

#include<vector>

using namespace std;
class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        vector<int> ans;
        for (int i = 0; i < arr.size(); i++) {
            if (ans.size() == arr.size()) {           // check kro size agar ans ka size bada ho raha hai arr se to break kro
                break;
            }
            if (arr[i] == 0) {
                ans.push_back(0);                  // 2 zero push karao agar eek zero milta hai to
                ans.push_back(0);
            } else {
                ans.push_back(arr[i]);                 // varna agar  koi digit mil rhi hai to vo push kro
            }

           
        }
         for (int i = 0; i < arr.size(); i++) {
                arr[i] = ans[i];                    // main array me push kro ans and answer return ho jayega
            }
    }
};