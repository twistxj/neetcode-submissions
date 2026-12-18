class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        //vector<vector<int>> res(1,vector<int>(3));
        vector<vector<int>> res;
        int b=0;
        int c=0;
        int sum;
        for(int a = 0; a < (int)nums.size()-2;a++){
            if(nums[a]>0) break;
            if(a>0 && nums[a]==nums[a-1]) continue;
            b=a+1;
            c=(int)nums.size()-1;
            while(b<c){
                sum = nums[a]+nums[b]+nums[c];
                if(sum>0){
                    c--;
                }
                else if(sum<0){
                    b++;
                }
                else{
                    res.push_back({nums[a],nums[b],nums[c]});
                    b++;
                    c--;
                    while(b<c && nums[b] == nums[b-1]) b++;
                    while(b<c && nums[c] == nums[c+1]) c--;
                }
            }
        }
        return res;
    }
};
