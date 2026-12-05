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

// This solution completely blew my head off like
// i just could not really go in that direction
class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int slow = nums[0];
        int fast = nums[0];
        
        do {
            slow = nums[slow];          
            fast = nums[nums[fast]];    
        } while (slow != fast);

        slow = nums[0];                
        while (slow != fast) {
            slow = nums[slow];           
            fast = nums[fast];          
        }
        
        return slow;
    }
};
