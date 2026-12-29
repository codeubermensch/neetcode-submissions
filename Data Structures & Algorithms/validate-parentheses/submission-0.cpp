class Solution {
public:
    bool isValid(string s) {
        // Map CLOSING brackets to OPENING brackets
        unordered_map<char, char> mappings = {
            {']', '['},
            {'}', '{'},
            {')', '('}
        };
        
        stack<char> box;
        
        for (char c : s) {
            // Check if 'c' is a closing bracket (exists as a key in mappings)
            if (mappings.count(c)) {
                // If stack is empty or top doesn't match the expected opening bracket
                if (box.empty() || box.top() != mappings[c]) {
                    return false;
                }
                box.pop();
            } 
            // Otherwise, 'c' is an opening bracket
            else {
                box.push(c);
            }
        }
        
        return box.empty();
    }
};