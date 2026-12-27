class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_set<int> ans;
        for(int i=0;i<nums.size();i++){
            if(ans.count(nums[i])){
                return nums[i];
            }
            ans.insert(nums[i]);
        }
        return -1;
    }
};
