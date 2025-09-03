#include <bits/stdc++.h>
using namespace std;

void moveZeroes(vector<int> &nums)
{
  int n = nums.size();
  int j = 0; // this is a pointer to non zero element

  for (int i = 0; i < n; i++)
  {
    if (nums[i] != 0)
    {
      swap(nums[i], nums[j]); // swap it with the non zero element
      j++;
    }
  }
}

int main()
{
  vector<int> nums = {0, 7, 0, 3, 12};
  moveZeroes(nums);

  for (int x : nums)
    cout << x << " ";
  return 0;
}
// time complexity is O(n)
// space complexity is O(1)