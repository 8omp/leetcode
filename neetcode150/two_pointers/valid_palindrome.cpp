#include <iostream>
#include <string>
#include <cctype>
#include <cassert>
using namespace std;

class Solution
{
public:
    bool isPalindrome(string s)
    {
        int left = 0;
        int right = static_cast<int>(s.size()) - 1;

        while (left < right)
        {
            while (left < right)
            {
                if (isalnum(static_cast<unsigned char>(s[left])) != 0)
                {
                    break;
                }
                else
                {
                    ++left;
                }
            }

            while (left < right)
            {
                if (isalnum(static_cast<unsigned char>(s[right])) != 0)
                {
                    break;
                }
                else
                {
                    --right;
                }
            }

            s[left] = tolower(static_cast<unsigned char>(s[left]));
            s[right] = tolower(static_cast<unsigned char>(s[right]));
            if (s[left] != s[right])
            {
                return false;
            }
            else
            {
                ++left;
                --right;
            }
        }

        return true;
    }
};

int main()
{
    Solution sol;
    string s = "Was it a car or a cat I saw?";
    bool ispal = sol.isPalindrome(s);
    assert(ispal == true);

    s = "tab a cat";
    ispal = sol.isPalindrome(s);
    assert(ispal == false);

    s = "";
    ispal = sol.isPalindrome(s);
    assert(ispal == true);
    return 0;
}