class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;

        for (auto st : words) {
            for (int j = 0; j < st.size(); j++) {
                if (i >= s.size() || s[i] != st[j])
                    return false;

                i++;
            }

            if (i == s.size())
                return true;
        }

        return false;
    }
};