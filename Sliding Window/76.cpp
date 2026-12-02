// 76. Minimum Window Substring
// Given two strings s and t of lengths m and n respectively, return the minimum window substring of s such that every character in t (including duplicates) is included in the window. If there is no such substring, return the empty string "".
// The testcases will be generated such that the answer is unique.
// Example 1:
// Input: s = "ADOBECODEBANC", t = "ABC"
// Output: "BANC"
// Explanation: The minimum window substring "BANC" includes 'A', 'B', and 'C' from string t.
// Example 2:
// Input: s = "a", t = "a"
// Output: "a"
// Explanation: The entire string s is the minimum window.
// Example 3:
// Input: s = "a", t = "aa"
// Output: ""
// Explanation: Both 'a's from t must be included in the window.
// Since the largest window of s only has one 'a', return empty string.
// Constraints:
// m == s.length
// n == t.length
// 1 <= m, n <= 105
// s and t consist of uppercase and lowercase English letters.
// Follow up: Could you find an algorithm that runs in O(m + n) time?


// class Solution {
// public:
//     string minWindow(string s, string t) {
//         if(t.size()>s.size()){
//             return "";
//         }
//         int freq1[128]={0};
//         int freq2[128]={0};
//         int missing=t.size();
//         for(int i=0;i<t.size();i++){
//             freq1[t[i]]++;
//         }
//         int left=0;
//         int minLen=INT_MAX;
//         int start=0;
//         for(int right=0;right<s.size();right++){
//             if(freq1[s[right]]>freq2[s[right]]){
//                 missing--;
//             }
//             freq2[s[right]]++;
//             while(missing==0){
//                 int windowLen=right-left+1;
//                 if(windowLen<minLen){
//                     minLen=windowLen;
//                     start=left;
//                 }
//                 freq2[s[left]]--;
//                 if(freq1[s[left]]>freq2[s[left]]){
//                 missing++;
//                 }
//                 left++;
//             }
//         }
//         return minLen==INT_MAX?"":s.substr(start,minLen);
//     }
// };