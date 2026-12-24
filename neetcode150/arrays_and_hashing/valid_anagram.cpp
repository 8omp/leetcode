#include <iostream>
#include <string>
#include <unordered_map>
#include <cassert>
using namespace std;

class Solution
{
public:
    bool isAnagram(string &s, string &t)
    {
        if (s.size() != t.size())
        {
            return false;
        }
        unordered_map<char, int> freq;

        for (char c : s)
        {
            freq[c]++;
        }

        for (char c : t)
        {
            auto it = freq.find(c);
            if(it == freq.end()){
                return false;
            }

            freq[c]--;
            if(freq[c] < 0){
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