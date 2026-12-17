#include <stack>
#include <utility>
using namespace std;

class MinStack {
  private:
    stack<pair<int, int>> st;

  public:
    MinStack() {}

    void push(int value) {
        if (st.empty()) {
            st.push({value, value});
        } else {
            int curr_min = min(value, st.top().second);
            st.push({value, curr_min});
        }
    }

    void pop() {
        st.pop();
    }

    int top() {
        return st.top().first;
    }

    int getMin() {
        return st.top().second;
    }
};
