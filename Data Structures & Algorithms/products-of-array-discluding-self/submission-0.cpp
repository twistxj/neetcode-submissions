class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> leftProd(int(nums.size())+1,1);
        vector<int> rightProd(int(nums.size())+1,1);
        vector<int> res(nums.size());
        for(int i = 1;i<leftProd.size();i++){
            leftProd[i] = leftProd[i-1]* nums[i-1];
        }
        for(int i = rightProd.size()-2;i>=0;i--){
            rightProd[i] = rightProd[i+1]*nums[i];
        }
        for(int i = 0;i<nums.size();i++){
            res[i] = leftProd[i]*rightProd[i+1];
        }
        return res;
    }
};
