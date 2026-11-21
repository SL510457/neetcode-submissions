class Solution {
public:
    int search(vector<int>& nums, int target) {
    // find where is increasing, and if target is in it.
    int n = nums.size();
    int l = 0;
    int r = n-1;
    
    while(l <= r) {
        int m = l + (r-l)/2;
        if(nums[m] == target)
            return m;
        else if(nums[m] <= nums[r]) {
            if(nums[m] <= target && target <= nums[r])
                l = m+1;
            else
                r = m-1;
        }
        else {
            if(nums[l] <= target && target <= nums[m])
                r = m-1;
            else
                l = m+1;
        }
    }

    return -1;

    }
};
