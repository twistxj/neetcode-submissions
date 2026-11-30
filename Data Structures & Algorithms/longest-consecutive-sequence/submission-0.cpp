class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> check;
        for(auto& num : nums){
            check.insert(num);
        }//add all nums to set
        int longest=0;
        int start;
        for(auto& num : check){
            if(check.find(num-1)==check.end()){
                int length=1;
                while(check.find(num+length) != check.end()){
                    length++;
                }
                longest = max(longest,length);
            }
        }
       
        return longest;
    }
};
