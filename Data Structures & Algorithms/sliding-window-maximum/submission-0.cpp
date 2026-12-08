class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> output;
        deque<int> q;  // indices, values decreasing
        int l = 0;

        for (int r = 0; r < nums.size(); r++) {
            // drop smaller values from the back
            while (!q.empty() && nums[q.back()] < nums[r]) {
                q.pop_back();
            }
            q.push_back(r);

            // drop the front if it fell out of the window
            if (q.front() < l) {
                q.pop_front();
            }

            // window is full -> record max
            if (r + 1 >= k) {
                output.push_back(nums[q.front()]);
                l++;
            }
        }
        return output;
    }
};