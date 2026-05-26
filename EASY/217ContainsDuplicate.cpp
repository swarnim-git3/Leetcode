/*217. Contains Duplicate
Solved
Easy
Topics
premium lock icon
Companies
Given an integer array nums, return true if any value appears at least twice in the array, and return false if every element is distinct.



Example 1:

Input: nums = [1,2,3,1]

Output: true

Explanation:

The element 1 occurs at the indices 0 and 3.

Example 2:

Input: nums = [1,2,3,4]

Output: false

Explanation:

All elements are distinct.

Example 3:

Input: nums = [1,1,1,3,3,4,3,2,4,2]

Output: true*/

#include <vector>
#include <iostream>
#include <unordered_set>

using namespace std;

class solution
{
public:
    bool answer(vector<int> &nums)
    {
        unordered_set<int> save;

        for (int i : nums)
        {
            if (save.count(i))
            {
                return true;
            }

            save.insert(i);
        }
        return false;
    }
};

int main()
{
    solution a1;
    vector<int> n = {1, 8, 3, 2, 5};
    if (a1.answer(n))

    {
        cout << "answer aa gya";
    }
    else
    {
        cout << "nahi mila";
    }
}