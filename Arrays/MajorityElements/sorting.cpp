#include <bits/stdc++.h>
using namespace std;

int majorityElement(vector<int> &nums)
{
  sort(nums.begin(), nums.end());
  return nums[nums.size() / 2];
}

int main()
{
  vector<int> nums = {2, 2, 1, 1, 1, 2, 2, 3, 3, 3, 5, 3, 9, 3, 6}; // yahan majority element hai (2)

  int ans = majorityElement(nums);
  cout << "Majority Element: " << ans << endl;

  return 0;
}

// Time Complexity:- O(n)
// Space Complexity:- O(1)