class Solution {
public:
    int characterReplacement(string s, int k) {
        int ans = 0;
        int i = 0;
        int x = 0;

        unordered_map<char, int> mapo;

        for(int j = 0; j < s.size(); j++) {
            
            mapo[s[j]]++;
            x = max(x, mapo[s[j]]);

            while((j - i + 1 - x) > k) {
                mapo[s[i]]--;
                i++;
            }

            ans = max(ans, j - i + 1);
        }

        return ans;
    }
};