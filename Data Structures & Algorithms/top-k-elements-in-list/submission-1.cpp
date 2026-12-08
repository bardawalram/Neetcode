class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(auto &it:nums){
            mp[it]++;
        }
        vector<pair<int,int>>ve;
        for(auto & it:mp){
            ve.push_back({it.second, it.first});
        }
        sort(ve.rbegin(), ve.rend());
        vector<int>ans;
        for(int i=0;i<k;i++){
            ans.push_back(ve[i].second);
        }
        return ans;
    }
};
