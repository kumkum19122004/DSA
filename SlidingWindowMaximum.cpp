#include <bits/stdc++.h>
using namespace std;

vector<int> maxSlidingWindow(vector<int>& nums, int k) {
    deque<int> dq;   // will store indices (not values)
    vector<int> ans;

    for(int i = 0; i < nums.size(); i++) {

        // 1. Remove elements out of the window
        if(!dq.empty() && dq.front() <= i - k)
            dq.pop_front();

        // 2. Remove smaller elements from the back
        while(!dq.empty() && nums[dq.back()] <= nums[i])
            dq.pop_back();

        // 3. Add current index
        dq.push_back(i);

        // 4. Window first appears at i >= k-1
        if(i >= k - 1)
            ans.push_back(nums[dq.front()]);
    }

    return ans;
}

int main() {
    vector<int> nums = {1,3,-1,-3,5,3,6,7};
    int k = 3;
    vector<int> res = maxSlidingWindow(nums, k);

    for(int x : res)
        cout << x << " ";
}
