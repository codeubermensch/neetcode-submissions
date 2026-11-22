class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> ans;

        int i = 0, j = 0;
        int m = 0;

        while (j < s.size()) {

            while (ans.count(s[j])) {
                ans.erase(s[i]);
                i++;
            }

            ans.insert(s[j]);

            m = max(m, j - i + 1);

            j++;
        }

        return m;
    }
};