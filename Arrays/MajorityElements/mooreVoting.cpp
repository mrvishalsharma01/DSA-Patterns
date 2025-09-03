#include <bits/stdc++.h>
using namespace std;

int majorityElements(vector<int> &nums)
{
  int candidate = 0, count = 0;
  for (int x : nums)
  {
    if (count == 0)
    {
      candidate = x;
    }
    count += (x == candidate) ? 1 : -1;
  }
  return candidate;
}

int main()
{
  vector<int> nums = {2, 2, 1, 1, 1, 2, 2};

  int ans = majorityElements(nums);
  cout << "Majority Element: " << ans << endl;

  return 0;
}

// Time complexity = O(n)
// space complexity = O(1)