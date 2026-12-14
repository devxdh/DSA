#include <algorithm>
#include <cctype>
#include <string>
using namespace std;

class Solution {
  public:
    bool isPalindrome(string s) {
        if (s.empty()) {
            return true;
        }

        s.erase(remove_if(s.begin(), s.end(), [](unsigned char c) {
                    return !isalnum(c);
                }),
                s.end());

        return false;
    }
};
