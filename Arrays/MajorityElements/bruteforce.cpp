#include <bits/stdc++.h>
using namespace std;

int majorityElement(vector<int> &nums)
{
  int n = nums.size();

  for (int i = 0; i < n; i++)
  {
    int count = 0;

    for (int j = 0; j < n; j++)
    {
      if (nums[j] == nums[i])
      {
        count++;
      }
    }

    if (count > n / 2)
    {
      return nums[i];
    }
  }
  return -1; // in case no majority element
}

int main()
{
  vector<int> nums = {2, 2, 1, 1, 1, 2, 2}; // yahan majority element hai (2)

  int ans = majorityElement(nums);
  cout << "Majority Element: " << ans << endl;

  return 0;
}

// Time complexity = O(n2)
// Space complexity = O(1)