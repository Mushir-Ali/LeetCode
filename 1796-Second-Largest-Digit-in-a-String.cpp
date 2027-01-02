class Solution {
public:
    int secondHighest(string s) {
        int lg = -1;
        int slg = -1;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0' and s[i]<='9' and s[i]-'0'>lg){
                slg = lg;
                lg = s[i]-'0';
            }
            else if(s[i]>='0' and s[i]<='9' and s[i]-'0'!=lg and s[i]-'0'>slg){
                slg = s[i]-'0';
            }
        }
        return slg;
    }
};