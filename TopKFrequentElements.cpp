class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        // 1. Count frequencies
        unordered_map<int, int> freq;
        for(int n : nums)
            freq[n]++;
        
        // 2. Min-heap of pairs (frequency, value)
        // lowest frequency at top
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;
        
        // 3. Keep heap size = k
        for(auto &p : freq) {
            minHeap.push({p.second, p.first});
            if(minHeap.size() > k)
                minHeap.pop();
        }
        
        // 4. Extract answers
        vector<int> result;
        while(!minHeap.empty()) {
            result.push_back(minHeap.top().second);
            minHeap.pop();
        }
        
        return result;
    }
};
