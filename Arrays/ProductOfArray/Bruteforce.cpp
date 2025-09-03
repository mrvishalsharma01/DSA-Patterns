#include <bits/stdc++.h>
using namespace std;

vector<int> productExceptSelf(vector<int> &nums)
{
  int n = nums.size();
  vector<int> ans(n);
  for (int i = 0; i < n; i++)
  {
    int product = 1;
    for (int j = 0; j < n; j++)
    {
      if (i != j)
      {
        product *= nums[j];
      }
    }
    ans[i] = product;
  }
  return ans;
}

int main()
{
  vector<int> nums = {1, 1, 0, -3, 3};

  vector<int> ans = productExceptSelf(nums);
  cout << "Answer: ";
  for (int x : ans)
  {
    cout << x << " ";
  }

  return 0;
}
// Time complexity = O(n2)
// Space Complexity = o(n)