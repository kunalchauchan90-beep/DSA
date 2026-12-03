class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

        int left = 0;
        int zeroCount = 0;
        int maxLen = 0;

        for(int right = 0; right < nums.size(); right++) {

            // Current element zero hai toh count badhao
            if(nums[right] == 0) {
                zeroCount++;
            }

            // Allowed zeros se zyada hain toh window shrink karo
            while(zeroCount > k) {

                if(nums[left] == 0) {
                    zeroCount--;
                }

                left++;
            }

            // Maximum window length update karo
            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};