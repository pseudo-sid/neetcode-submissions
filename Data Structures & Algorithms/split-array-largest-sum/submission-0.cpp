class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(), nums.end()), high = accumulate(nums.begin(), nums.end(), 0);
        int ans = high;
        while(low <= high){
            int mid = (low + high)/2;
            int intervalsRequired(1), curr_sum(0);
            for(int x: nums){
                curr_sum += x;
                if(curr_sum > mid){
                    curr_sum = x;
                    intervalsRequired++;
                }
            }

            if(intervalsRequired > k)
                low = mid+1;
            else{
                high = mid-1;
                ans = mid;
            }
        }


        return ans;
    }
};