class Solution {
public:
    bool isPalindrome(string s) {
        string m="";
        for(int i=0;i<s.size();i++){
            if(isalnum(s[i])){
               m+=tolower(s[i]); 
            }
        }
        int i=0,j=m.size()-1;
        while(i<j){
            if(m[i]!=m[j])return false;
            i++;
            j--;
        }
        return true;

        
    }
};
