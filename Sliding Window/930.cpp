// 930. Binary Subarrays With Sum
// Given a binary array nums and an integer goal, return the number of non-empty subarrays with a sum goal.
// A subarray is a contiguous part of the array.
// Example 1:
// Input: nums = [1,0,1,0,1], goal = 2
// Output: 4
// Explanation: The 4 subarrays are bolded and underlined below:
// [1,0,1,0,1]
// [1,0,1,0,1]
// [1,0,1,0,1]
// [1,0,1,0,1]
// Example 2:
// Input: nums = [0,0,0,0,0], goal = 0
// Output: 15
// Constraints:
// 1 <= nums.length <= 3 * 104
// nums[i] is either 0 or 1.
// 0 <= goal <= nums.length




//Exactly(K) = AtMost(K) - AtMost(K-1)
//When we need to count subarrays containing exactly K qualifying elements, count all subarrays with at most K and subtract those with at most K-1. This removes subarrays with fewer than K elements, leaving only those with exactly K.
//In the AtMost helper, shrink the window while the condition is violated, then add `right - left + 1` to count all valid subarrays ending at `right`.




// class Solution {
// public:
//     int atMost(vector<int>nums,int goal){
//         if(goal<0){
//             return 0;
//         }
//         int left=0;
//         int temp=0;
//         int ans=0;
//         for(int right=0;right<nums.size();right++){
//             temp+=nums[right];
//             while(temp>goal){
//                 temp-=nums[left];
//                 left++;
//             }
//             ans+=right-left+1;
//         }
//         return ans;
//     }
//     int numSubarraysWithSum(vector<int>& nums, int goal) {
//         //we are calculating all possible subarr with sum=<goal
//         //that way we can just subtract
//         return atMost(nums,goal)-atMost(nums,goal-1);
//     }
// };