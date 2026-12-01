class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        set<char> seen;
        int left = 0, right = 0, n = s.size();
        int res = 0;
        while(right < n){
            while(left < right && seen.find(s[right]) != seen.end()){
                seen.erase(s[left]);
                left++;
            }
            seen.insert(s[right]);
            res = max(res, right - left + 1);
            right++;
        }
        return res;
    }
};
