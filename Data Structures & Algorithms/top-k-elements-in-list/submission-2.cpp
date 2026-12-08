class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(auto & it:nums)mp[it]++;
        priority_queue<pair<int,int>,vector<pair<int,int>>, greater<pair<int,int>>>he;
        for(auto it:mp){
            he.push({it.second,it.first});
            if(he.size()>k){
                he.pop();
            }
        }
        vector<int>ans;
        for(int i=0;i<k;i++){
            ans.push_back(he.top().second);
            he.pop();
        }
        return ans;
        
    }
};
