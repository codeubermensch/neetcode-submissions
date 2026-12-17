class Solution {
public:
    string minWindow(string s, string t) {
        if(t.size() > s.size() || t.empty()){
            return "";
        }

        unordered_map<char, int> countT;
        for(auto c : t){
            countT[c]++;
        }

        int required = countT.size();
        int formed = 0;
        int i = 0;
        int j = 0;
        int mina = INT_MAX;
        int start = 0;

        unordered_map<char, int> countS;

        while(j < s.size()){
            countS[s[j]]++;

            if(countT.count(s[j]) && 
               countT[s[j]] == countS[s[j]]){
                formed++;
            }

            while(formed == required){

                if(j - i + 1 < mina){
                    mina = j - i + 1;
                    start = i;
                }

                countS[s[i]]--;

                if(countT.count(s[i]) &&
                   countS[s[i]] < countT[s[i]]){
                    formed--;
                }

                i++;
            }

            j++;
        }

        return mina == INT_MAX ? "" : s.substr(start, mina);
    }
};