class Solution {
public:
    string reverseParentheses(string s) {
        int n = s.size();
        stack<int> st;
        vector<int> p(n);

        for (int i = 0; i < n; i++) {
            if (s[i] == '(') {
                st.push(i);
            } else if (s[i] == ')') {
                int j = st.top();
                st.pop();
                p[i] = j;
                p[j] = i;
            }
        }

        string ans;
        int dir = 1;

        for (int i = 0; i < n; i += dir) {
            if (s[i] == '(' || s[i] == ')') {
                i = p[i];
                dir = -dir;
            } else {
                ans += s[i];
            }
        }

        return ans;
    }
};