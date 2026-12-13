class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        int maxCount = 0;

        for(int num : nums) {
            if(num == 1) {
                count++;
                maxCount = max(maxCount, count);
            } else {
                count = 0;
            }
        }

        return maxCount;
    }
};


// class Solution {
// public:
//     int findMaxConsecutiveOnes(vector<int>& nums) {
//         int l = 0, r = 0;
//         int maxi = 0;

//         while (r < nums.size()) {
//             if (nums[r] == 0) {
//                 l = r + 1;
//             }

//             maxi = max(maxi, r - l + 1);
//             r++;
//         }

//         return maxi;
//     }
// };