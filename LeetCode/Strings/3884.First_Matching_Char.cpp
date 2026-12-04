class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int i;
        int found = 0;
        for(i = 0;i <= n - 1;i ++){
            if(s[i] == s[n - i - 1]){
                found = 1;
                break;
            }
        }
        if(found == 0){
            return -1;
        }
        else{
            return i;
        }
    }
};
