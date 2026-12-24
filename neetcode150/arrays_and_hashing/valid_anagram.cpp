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

        for (const auto &[ch, count] : freqS)
        {
            auto itT = freqT.find(ch);
            if (itT != freqT.end())
            {
                if (itT->second != count)
                {
                    return false;
                }
            }
            else
            {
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