#include <vector>
#include <cassert>

class Solution
{
public:
    int search(std::vector<int> &nums, int target)
    {
        int left = 0;
        int right = static_cast<int>(nums.size()) - 1;
        int mid = left + (right - left) / 2;

        while (left < right)
        {
            if (nums[mid] == target)
            {
                return mid;
            }
            else if (nums[mid] < target)
            {
                left = mid + 1;
            }
            else
            {
                right = mid - 1;
            }

            mid = left + (right - left) / 2;
        }

        if (nums[mid] == target)
        {
            return mid;
        }
        else
        {
            return -1;
        }
    }
};

int main()
{
    Solution sol;
    std::vector nums = {-1, 0, 2, 4, 6, 8};
    int target = 4;
    int ret = sol.search(nums, target);
    assert(ret == 3);

    target = 3;
    ret = sol.search(nums, target);
    assert(ret == -1);
    return 0;
}