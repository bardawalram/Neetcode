class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.empty())return 0;
        unordered_map<char,int>mp;
        int j=0,ans=INT_MIN;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
            int len=i-j+1;
            while(mp.size()<len){
                mp[s[j]]--;
                if(mp[s[j]]==0)mp.erase(s[j]);
                j++;
                len=i-j+1;

            }
            ans=max(ans,i-j+1);
        }
        return ans;
        
    }
};
