#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Sort solution
class Solution
{
public:
    bool hasDuplicate(vector<int> &nums)
    {
        std::sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size() - 1; i++)
        {
            if (nums[i] == nums[i + 1])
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
    vector<int> nums = {1, 2, 3, 3};

    bool isdup = s.hasDuplicate(nums);
    cout << boolalpha << isdup << endl;

    nums = {1, 2, 3 ,4};
    isdup = s.hasDuplicate(nums);
    cout << boolalpha << isdup << endl;
    return 0;
}