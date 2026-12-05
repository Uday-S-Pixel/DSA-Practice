// This is my approach to this problem
#include <algorithm>
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        vector<int>cp = nums;
        int i;
        sort(cp.begin(),cp.end());
        for(i = 0;i + 1 < cp.size();i ++){
            if(cp[i] == cp[i + 1]){
                break;
            }
        }
        return cp[i];
    }
};
