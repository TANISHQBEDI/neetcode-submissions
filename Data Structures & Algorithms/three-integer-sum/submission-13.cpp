class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> res;
        int n = nums.size();
        
        sort(nums.begin(), nums.end());
        
        for(int i = 0; i < n / 2; i++){
            if(nums[i] > 0){
                break;
            }
            if(i > 0 && nums[i - 1] == nums[i]){
                continue;
            }
            int left = i + 1, right = n - 1;

            while(left < right){
                int sum = nums[i] + nums[left] + nums[right];
                if(sum == 0){
                    res.push_back({nums[i], nums[left], nums[right]});
                    left++;
                    right--;
                    while(left < right && nums[left - 1] == nums[left]){
                        left++;
                    }
                    while(left < right && right < n - 2 && nums[right] == nums[right + 1]){
                        right--;
                    }
                }else if(sum > 0){
                    right--;
                }else{
                    left++;
                }
            }
        }
        return res;
    }
};
