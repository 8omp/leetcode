#include <iostream>
#include <vector>
#include <algorithm>
#include <cassert>

// Sort solution
class Solution
{
public:
    bool hasDuplicate(std::vector<int> &nums)
    {
        std::sort(nums.begin(), nums.end());
        for (size_t i = 1; i < nums.size(); ++i)
        {
            if (nums[i - 1] == nums[i])
            {
                return true;
            }
        }
        return false;
    }
};

int main()
{
    Solution s;
    std::vector<int> nums = {1, 2, 3, 3};

    bool isdup = s.hasDuplicate(nums);
    assert(isdup == true);

    nums = {};
    isdup = s.hasDuplicate(nums);
    assert(isdup == false);

    nums = {42};
    isdup = s.hasDuplicate(nums);
    assert(isdup == false);

    nums = {-3, 0, -3};
    assert(isdup == false);
    return 0;
}