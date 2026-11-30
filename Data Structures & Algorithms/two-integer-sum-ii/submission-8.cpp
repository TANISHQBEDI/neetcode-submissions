class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        // initialize pointers for left and right where left is smallest and right is largest
        int left = 0, right = numbers.size() - 1;
        while(left < right){
            // find sum of left + right numbers
            int sum = numbers[left] + numbers[right];
            if(sum == target){
                // return 1 indexed if sum equals target
                return {left + 1, right + 1};
            }else if(sum < target){
                // if sum is small than target then we increase left to the next larger element
                left++;
            }else if(sum > target){
                // if sum is large than target we decrement right to th enext smaller element
                right--;
            }
        }
        return {-1, -1};
    }
};
