class Solution {
public:
    bool isPalindrome(string s) {
        if(s.length()==1) return true;
        if(s.length()==0) return true;
        string m="";
        for(int i=0;i<s.size();i++){
            if(s[i]>=65 and s[i]<=90){
                m+=(s[i]+32);
            }
            else if(s[i]>=97 and s[i]<=122){
                m+=s[i];
            }
            else if(s[i]>=48 and s[i]<=57){
                m+=s[i];
            }
        }
        int start=0,end=m.size()-1;
        while(start<=end){
            if(m[start]!=m[end]){
                return false;
            }
            start++;
            end--;
        }
        return true;
    }
};