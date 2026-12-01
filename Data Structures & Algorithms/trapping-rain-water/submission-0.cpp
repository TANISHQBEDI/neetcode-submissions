class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        if(n < 2){
            return 0;
        }
        vector<int> prefix(n), suffix(n);
        int prefix_max = 0;
        for(int i = 0; i < n; i++){
            prefix[i] = prefix_max;
            prefix_max = max(prefix_max, height[i]);
        }
        int suffix_max = 0;
        for(int i = n - 1; i >= 0; i--){
            suffix[i] = suffix_max;
            suffix_max = max(suffix_max, height[i]);
        }
        int res = 0;
        for(int i = 0; i < n; i++){
            int water = min(prefix[i], suffix[i]) - height[i];
            if(water > 0){
                res += water;
            }
        }
        return res;
    }
};
