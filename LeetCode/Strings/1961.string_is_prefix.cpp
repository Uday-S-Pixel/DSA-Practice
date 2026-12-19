class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int sIdx = 0; 
        
        for (const string& word : words) {

            for (char c : word) {
                if (sIdx == s.length() || s[sIdx] != c) {
                    return false;
                }
                sIdx++;
            }
            
            if (sIdx == s.length()) {
                return true;
            }
        }
        
        return false;
    }
};
