class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0){
            return 0;
        }
        set<int> seen{nums.begin(), nums.end()};
        int curr_len = 1, max_len = -1;
        for(const int& num: seen){
            if(seen.find(num - 1) == seen.end()){
                
                max_len = max(max_len, curr_len);
                curr_len = 1;
            }else{
                curr_len++;
            }
        }
        max_len = max(max_len, curr_len);
        return max_len;
    }
};
