#include <stack>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
  public:
    bool isValid(string s) {
        stack<char> st;
        unordered_map<char, char> mp = {
            {'}', '{'},
            {')', '('},
            {']', '['},
        };

        for (char c : s) {
            if (mp.count(c)) {
                char top_element = !st.empty() ? st.top() : '#';

                if (mp[c] == top_element) {
                    st.pop();
                } else {
                    return false;
                }
            } else {
                st.push(c);
            }
        }

        return st.empty();
    }
};
