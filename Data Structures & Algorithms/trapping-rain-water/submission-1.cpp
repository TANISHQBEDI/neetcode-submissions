class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        if(n < 3){
            return 0;
        }
        vector<int> suffix(n);
        
        int suffix_max = 0;
        for(int i = n - 1; i >= 0; i--){
            suffix[i] = suffix_max;
            suffix_max = max(suffix_max, height[i]);
        }
        int prefix = 0;
        int res = 0;
        for(int i = 0; i < n; i++){
            int water = min(prefix, suffix[i]) - height[i];
            if(water > 0){
                res += water;
            }
            prefix = max(prefix, height[i]);
        }
        return res;
    }
};
