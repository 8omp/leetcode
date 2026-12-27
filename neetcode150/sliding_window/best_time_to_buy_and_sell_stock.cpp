#include <vector>
#include <algorithm>
#include <limits>
#include <cassert>
using namespace std;

class Solution
{
public:
    int maxProfit(vector<int> &prices)
    {
        int minPrice = numeric_limits<int>::max();
        int maxProfit = 0;

        if (prices.size() > 0)
        {
            for (int price : prices)
            {
                minPrice = min(minPrice, price);
                maxProfit = max(maxProfit, price - minPrice);
            }
        }

        return maxProfit;
    }
};

int main()
{
    Solution sol;
    vector<int>prices = {10,1,5,6,7,1}; 
    int profit = sol.maxProfit(prices);
    assert(profit == 6);

    prices = {10,8,7,5,2};
    profit = sol.maxProfit(prices);
    assert(profit == 0);

    prices = {};
    profit = sol.maxProfit(prices);
    assert(profit == 0);

    return 0;
}