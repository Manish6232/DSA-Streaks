class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;

        for (int i = 0; i < n; i++) {
            int maxi = nums[i];
            int mini = nums[i];
            
            // j = i + 1 se shuru karo kyunki single element ka range (x - x) = 0 hota hai
            for (int j = i + 1; j < n; j++) {
                maxi = max(maxi, nums[j]);
                mini = min(mini, nums[j]);
                totalSum += (long long)(maxi - mini);
            }
        }
        return totalSum;
    }
};
