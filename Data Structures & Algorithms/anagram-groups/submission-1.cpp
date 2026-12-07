class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> res;
        for(const auto&s: strs){
            string k=s;
            sort(k.begin(),k.end());
            res[k].push_back(s);
        }
        vector<vector<string>>ans;
        for(auto & it: res){
            ans.push_back(it.second);
        }
        return ans;
    }
};
