class Solution {
public:
    int maxArea(vector<int>& heights) {
        int width = 0;
        int curr = 0;
        int i=0;
        int j=(int)heights.size()-1;
        while(i<j){
            width = j-i;
            curr = max(curr, width*min(heights[i],heights[j]));
            if(heights[i]<heights[j]){
                i++;
            }
            else if(heights[j]<heights[i]){
                j--;
            }
            else i++;
        }
        return curr;
    }
};
