class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> ans;
        for(auto c : tokens){
            
            if(isdigit(c.back())){
                int x = stoi(c);
                ans.push(x);
            }
            else{
                if(ans.size() < 2){
                    return -1;
                }
                if(c == "+"){
                    int a = ans.top();
                    ans.pop();
                    int b = ans.top();
                    ans.pop();
                    ans.push(a+b);
                }
                else if(c == "-"){
                    int a = ans.top();
                    ans.pop();
                    int b = ans.top();
                    ans.pop();
                    ans.push(b-a);
                }
                else if(c == "*"){
                    int a = ans.top();
                    ans.pop();
                    int b = ans.top();
                    ans.pop();
                    ans.push(a*b);
                }
                else if(c == "/"){
                    int a = ans.top();
                    ans.pop();
                    int b = ans.top();
                    ans.pop();
                    ans.push(b/a);
                }
 
            }
            
        }
        return ans.top();
    }
};
