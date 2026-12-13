class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i=0;i<n;i+=2){
            char c = s[i];
            int num = s[i+1]-'0';
            char newc = c + num;
            s[i+1] = newc;
        }
        return s;
    }
};