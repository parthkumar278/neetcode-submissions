class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans=nums;
        int x=nums.size();
        for(int i=0;i<x;i++){
           
            ans.push_back(nums[i]);
        }
        return ans;
    }
};