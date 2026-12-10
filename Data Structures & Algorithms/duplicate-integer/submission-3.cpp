class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> check;
        for(int a = 0; a<nums.size();a++){
            if(check.insert(nums[a]).second==0){
                return true;
            }
        }
        return false;
    }
};