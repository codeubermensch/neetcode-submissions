class Solution {
public:
    string encode(vector<string>& strs) {
        string encoded_string = "";
        for (const string& s : strs) {
            encoded_string += to_string(s.size()) + "#" + s;
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i = 0;

        while (i < s.size()) {
            // Find the delimiter '#' to get the full length number
            int j = i;
            while (s[j] != '#') {
                j++;
            }
            
            int len = stoi(s.substr(i, j - i));
            // Start of actual string is right after '#'
            res.push_back(s.substr(j + 1, len));
            
            // Move pointer to the start of the next length prefix
            i = j + 1 + len;
        }
        return res;
    }
};