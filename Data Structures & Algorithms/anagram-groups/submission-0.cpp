class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mpp;
        vector<vector<string>> str;
        for(auto it:strs)
        {
            string s=it;
            sort(s.begin(),s.end());
            mpp[s].push_back(it);
        }
        for(auto it:mpp)
            str.push_back(it.second);

        return str;
    }
};
