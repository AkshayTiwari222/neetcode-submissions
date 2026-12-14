class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = (int)nums.size() - 1;

        while (l <= r) {
            int mid = l + (r - l) / 2;   // avoids overflow and the precedence bug

            if (nums[mid] == target) return mid;
            else if (nums[mid] < target) l = mid + 1;  // target is in the right half
            else r = mid - 1;                          // target is in the left half
        }
        return -1;
    }
};
