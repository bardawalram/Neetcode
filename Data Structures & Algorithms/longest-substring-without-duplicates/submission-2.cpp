class Solution {
public:
    int lengthOfLongestSubstring(string s) {
         if(s.empty())return 0;
        int i=0,j=0,n=s.size(),ans=0;
        unordered_map<char,int>mp;
        while(j<n){
            mp[s[j]]++;
            while(mp[s[j]]>1){
                mp[s[i]]--;
                i++;
            }
            ans=max(ans,j-i+1);
            j++;
        }
        return ans;
        
    }
};
