class Solution {
    bool isValidChar(char ch){
        return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9');
    }
public:
    bool isPalindrome(string s) {
        int left = 0, right = s.size() - 1;
        while(left < right){
            while(left < right && !isValidChar(s[left])){
                left++;
            }
            while(left < right && !isValidChar(s[right])){
                right--;
            }
            cout << s[left] << " " << s[right] << '\n';
            if(tolower(s[left]) != tolower(s[right])){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
