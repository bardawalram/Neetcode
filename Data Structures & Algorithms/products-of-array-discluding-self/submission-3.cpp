class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        int prod=1,nz=0,nn=0,ni=-1;
        vector<int>ans(n,0);

        for(int i=0;i<n;i++){
            if(nums[i]<0)nn++;
            if(nums[i]==0){
                ni=i;
                nz++;
            }
            else {
            prod*=nums[i];
            }
        }
        if(nz>1)return ans;
        else if(nz==1){
            ans[ni]=prod;
            return ans;
        }
        else{
            

            for(int i=0;i<n;i++){
                ans[i]=prod/nums[i];
            }
        }
        return ans;

    }

};
