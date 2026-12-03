class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> prefix;
        for(int i=0;i<nums.size();i++)
            prefix[nums[i]]=i;
        for(int i=0;i<nums.size();i++)
        {
            int diff=target-nums[i];
            if(prefix.count(diff) && prefix[diff]!=i)
                return {i,prefix[diff]};
        }
        return {};
    }
};
