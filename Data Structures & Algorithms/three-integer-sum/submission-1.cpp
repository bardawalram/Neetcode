class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-2;i++){
            if(i>0 && nums[i]==nums[i-1])continue;
            int target=-nums[i];
            int j=i+1, r=nums.size()-1;
            while(j<r){
                int sum=nums[j]+nums[r];
                if(sum==target){
                    ans.push_back({nums[i],nums[j],nums[r]});
                    j++;
                    r--;
                    while(j<r && nums[j]==nums[j-1])j++;
                    while(j<r && nums[r]==nums[r+1])r--;
                }
                else if(sum>target)r--;
                else j++;
            }
        }
        return ans;
        
    }
};
