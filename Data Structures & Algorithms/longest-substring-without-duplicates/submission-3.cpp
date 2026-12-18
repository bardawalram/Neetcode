class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size()<1)return 0;
        int ans=0;
        vector<int>hash(256,-1);
        int i=0,j=0;
        while(j<s.size()){
            if(hash[s[i]]!=-1){
                i=max(i,hash[s[j]]+1);
            }
            hash[s[j]]=j;
            ans=max(ans,j-i+1);
            
            j++;
        }
        return ans;

        
    }
};
