/*84. Largest Rectangle in Histogram
Solved
Hard
Topics
premium lock icon
Companies
Given an array of integers heights representing the histogram's bar height where the width of each bar is 1, return the area of the largest rectangle in the histogram.



Example 1:


Input: heights = [2,1,5,6,2,3]
Output: 10
Explanation: The above is a histogram where width of each bar is 1.
The largest rectangle is shown in the red area, which has an area = 10 units.
Example 2:


Input: heights = [2,4]
Output: 4
*/

// LEETCODE

// #include<vector>
// #include <stack>
// using namespace std;
// class Solution {
// public:
//     int largestRectangleArea(vector<int>& heights) {

//         int n = heights.size();

//         stack<int> st;

//         int maxArea = 0;

//         for (int i = 0; i <= n; i++) {

//             while (!st.empty() &&  (i == n || heights[st.top()] >= heights[i])) {

//                 int height = heights[st.top()];
//                 st.pop();

//                 int right = i;

//                 int left;

//                 if (st.empty()) {
//                     left = -1;
//                 } else {
//                     left = st.top();
//                 }

//                 int width = right - left - 1;

//                 maxArea = max(maxArea, height * width);
//             }

//             st.push(i);
//         }

//         return maxArea;
//     }
// };

#include <iostream>
#include <vector>
#include <stack>

using namespace std;

class rectangle
{
private:
    int nextsmaller(int len[], int size,int find)
    {
       

        if (find == size - 1)

        {
            return find;
        }

        else
        {
            for (int i = find+1; i < size; i++)
            {
                if (len[i] < len[find])
                {
                    return i;
                }
            }
            return size;
        }
    }

    int prevsmaller(int len[], int size,int find)
    {

        if (find == 0)
        {

            return find;
        }
        else
        {
            for (int i = find-1; i >= 0; i--)

            {
                if (len[i] < len[find])
                {
                    return i;
                }
            }
            return size;
        }
    }

public:
    int maxarea(int len[], int size)
    {
        int max = 0;
        int temp = 0;
        len[size];
        for (int i = 0; i < size; i++)
        {

            int prev = prevsmaller(len, size,i);
            int next = nextsmaller(len, size,i);
            temp = min(len[next], len[prev]) * (next - prev-1);
            if (max < temp)
            {
                max = temp;
            }
        }

        return max;
    }
};

int main()
{

    int height[6] = {2, 1, 5, 6, 2, 3};
    rectangle a1, b1;

    int ans= a1.maxarea(height, 6);
     cout << ans;

    return 0;
}
