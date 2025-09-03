//  https://leetcode.com/problems/move-zeroes/description/
//  283. Move Zeroes
//  Solved
//  Easy
//  Topics
//  premium lock icon
//  Companies
//  Hint
//  Given an integer array nums, move all 0's to the end of it while maintaining the relative order of the non-zero elements.

// Note that you must do this in-place without making a copy of the array.

// Example 1:

// Input: nums = [0,1,0,3,12]
// Output: [1,3,12,0,0]
// Example 2:

// Input: nums = [0]
// Output: [0]

#include <iostream>
#include <vector>
using namespace std;

void moveZeroes(vector<int> &nums)
{
  int n = nums.size();
  vector<int> temp;

  // Step 1: Put all non-zero elements in temp
  for (int i = 0; i < n; i++)
  {
    if (nums[i] != 0)
    {
      temp.push_back(nums[i]);
    }
  }

  // Step 2: Fill remaining places with 0
  while (temp.size() < n)
  {
    temp.push_back(0);
  }

  // Step 3: Copy temp back to nums
  for (int i = 0; i < n; i++)
  {
    nums[i] = temp[i];
  }
}

int main()
{
  vector<int> nums = {0, 1, 0, 3, 12};
  moveZeroes(nums);

  for (int x : nums)
    cout << x << " ";
  return 0;
}

// The time complexity is O(n) and space complexity is O(n)