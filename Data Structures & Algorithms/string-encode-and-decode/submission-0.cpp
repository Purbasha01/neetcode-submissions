class Solution {
public:

    string encode(vector<string>& strs) {
        string res="";
        for(string s:strs)
            res+=(s+'\t');
        return res;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        string temp="";
        for(char ch: s)
        {
            if(ch=='\t')
            {
                ans.push_back(temp);
                temp="";            
            }
            else
                temp+=ch;
        }
        return ans;
    }
};
