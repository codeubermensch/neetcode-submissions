class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size()){
            return false;
        }
        
        int k = s1.size();
        unordered_map<char, int> seto;
        for(char c: s1){
            seto[c]++;
        }
        // unordered_set<char> seto(s1.begin(), s1.end());
        for(int i=0;i<s2.size();i++){
            if(seto.count(s2[i])){
                int j=i;
                unordered_map<char, int> leto;
                if(k+i-1 > s2.size()){
                    return false;
                }
                while(j<k+i){
                    leto[s2[j]]++;
                    j++;
                }
                if(seto == leto){
                    return true;
                }
            }
        }
        return false;
        
    }
};
