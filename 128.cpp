#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
    int longestConsecutive(vector<int> &nums)
    {
        // I know it is wrong but just testing
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int count = 0;
        int ans = 0;

        for (int i = 0; i < n - 1; i++)
        {
            if (nums[i] == nums[i + 1])
                continue;
            if ((nums[i] + 1) != nums[i + 1])
            {
                if (count > ans)
                    ans = count;
                count = 0;
            }
            else
                count++;
        }
        if (count > ans)
            ans = count;
        count = 0;
        return ans;
    }
};

int main()
{
    Solution sol;
    vector<int> TC1 = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};
    cout << sol.longestConsecutive(TC1);
}
