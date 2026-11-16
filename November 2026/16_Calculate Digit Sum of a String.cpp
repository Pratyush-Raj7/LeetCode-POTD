class Solution {
public:
    string digitSum(string s, int k) {
        if (s.size() <= k)
            return s;

        string ans = "";

        for (int i = 0; i < s.size(); i += k) {
            int sum = 0;
            for (int j = i; j < min(i + k, (int)s.size()); j++) {
                sum += s[j] - '0';
            }
            ans += to_string(sum);
        }
        return digitSum(ans, k);
    }
};
