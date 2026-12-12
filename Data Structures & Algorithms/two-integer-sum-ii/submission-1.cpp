class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size()-1;
        int temp = 0;
        while((numbers[right] + numbers[left]!=target)){
            if((numbers[left] + numbers[right]) > target){
                right--;
            }
            else{
                left++;
            }
        }
        return {left+1,right+1};
    }
};
