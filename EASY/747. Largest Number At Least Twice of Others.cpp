/*747. Largest Number At Least Twice of Others
Solved
Easy
Topics
premium lock icon
Companies
Hint
You are given an integer array nums where the largest integer is unique.

Determine whether the largest element in the array is at least twice as much as every other number in the array. If it is, return the index of the largest element, or return -1 otherwise.

 

Example 1:

Input: nums = [3,6,1,0]
Output: 1
Explanation: 6 is the largest integer.
For every other number in the array x, 6 is at least twice as big as x.
The index of value 6 is 1, so we return 1.
Example 2:

Input: nums = [1,2,3,4]
Output: -1
Explanation: 4 is less than twice the value of 3, so we return -1.
*/

#include<vector>
using namespace std;


class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int temp = -1;
        int temp2 = -1;
        int max = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (temp < nums[i]) {
                temp2 = temp;
                temp = nums[i];
                max = i;
            } else if (nums[i] > temp2) {
                temp2 = nums[i];
            }
        }
        if (temp2 == 0) {
            return max;                      //if i remove this part of code the runtime increases from 0 ms to 3 millisecond
        }
        if (temp2 * 2 <= temp) {
            return max;
        } else
            return -1;
    }
};