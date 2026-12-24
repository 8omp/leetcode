#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        vector<int> ret(2); // ret pair
        unordered_map<int, int> Pair;

        int index = 0;
        for (int n : nums)
        {
            int pcan = target - n;
            Pair[pcan] = index;
            index++;
        }

        index = 0;

        for (int n : nums)
        {
            auto it = Pair.find(n);
            if (it != Pair.end() && it->second != index)
            {
                ret[0] = index;
                ret[1] = it->second;
                break;
            }

            index++;
        }

        return ret;
    }
};

int main()
{
    Solution sol;
    vector<int> nums = {5, 5};
    int target = 10;

    vector<int> ret = sol.twoSum(nums, target);
    cout << "first" << '\n';
    for (int n : ret)
    {
        cout << n << '\n';
    }

    nums = {3, 4, 5, 6};
    target = 7;
    ret = sol.twoSum(nums, target);
    cout << "second" << '\n';
    for (int n : ret)
    {
        cout << n << '\n';
    }

    nums = {4, 5, 6};
    target = 10;
    ret = sol.twoSum(nums, target);
    cout << "third" << '\n';
    for (int n : ret)
    {
        cout << n << '\n';
    }

    return 0;
}