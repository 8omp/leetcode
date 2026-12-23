#include <iostream>
#include <string>
#include <unordered_map>
#include <cassert>
using namespace std;

class Solution
{
public:
    bool isAnagram(string s, string t)
    {
        if (s.size() != t.size())
        {
            return false;
        }
        unordered_map<char, int> freqS;
        unordered_map<char, int> freqT;

        for (char c : s)
        {
            freqS[c]++;
        }
        for (char c : t)
        {
            freqT[c]++;
        }

        for (char c : s)
        {
            auto itS = freqS.find(c);
            auto itT = freqT.find(c);
            if (itS != freqS.end() && itT != freqT.end())
            {
                if (itS->second != itT->second)
                {
                    return false;
                }
            }else{
                return false;
            }
        }

        return true;
    }
};

int main()
{
    Solution sol;
    string s = "racecar";
    string t = "carrace";

    bool isana = sol.isAnagram(s, t);
    assert(isana == true);

    s = "jar";
    t = "jam";
    isana = sol.isAnagram(s, t);
    assert(isana == false);

    s = "x";
    t = "y";
    isana = sol.isAnagram(s, t);
    assert(isana == false);
    return 0;
}