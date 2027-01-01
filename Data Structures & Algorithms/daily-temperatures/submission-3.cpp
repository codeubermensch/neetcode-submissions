class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        stack<int> store;
        vector<int> ans(n,0);
        for(int i=0;i<n;i++){
            while(!store.empty() && temperatures[i] > temperatures[store.top()] ){
                int x = store.top();
                store.pop();
                ans[x] = i-x;
            }
            store.push(i);
        }
        return ans;
    }
};
