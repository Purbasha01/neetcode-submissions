class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        for(int i=0;i<nums.size();i++)
            mpp[nums[i]]++;
        vector<pair<int,int>> vec;
        for(auto it:mpp)
            vec.push_back({it.second,it.first});
        sort(vec.begin(),vec.end());
        vector<int> ans;
        for(int i=0;i<k;i++)
        {
            int ind=vec.size()-1-i;
            ans.push_back(vec[ind].second);
        }
        return ans;
    }
};
