class KthLargest { 
private:
    priority_queue<int, vector<int>, greater<int>> minHeap; //greatest to lowest
    int k;
public:
    KthLargest(int k, vector<int>& nums) : k(k) {
       for(auto num : nums){
        minHeap.push(num);
       }
       while(minHeap.size()>k){
        minHeap.pop();
       }
    }
    
    int add(int val) {
        minHeap.push(val);
        while(minHeap.size()>k){
            minHeap.pop();
        }
        return minHeap.top();
    }
};
