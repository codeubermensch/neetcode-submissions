class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int , int> arr;
        for(int num : nums){
            arr[num]++;
        }
        vector<pair<int,int>> ta;
        for(auto [key,value] : arr){
            ta.push_back({value,key});
            
        }
        sort(ta.rbegin(),ta.rend());
        vector<int>ans;
        for(int i=0; i<k;i++){
            ans.push_back(ta[i].second);
        }
        return ans;
    }
};
