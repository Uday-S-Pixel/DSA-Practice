class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int> rem;
        for(int i = 0;i < chars.size();i ++){
            rem[chars[i]] = limits[i];
        }
        
        int score = 0;
        for(int i = 0;i < word.size();i ++){
         char ch = word[i];
         if(rem[ch] > 0){
            score ++;
            rem[ch] --;
         }
        }
        return score;
    }
};
