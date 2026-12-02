// 1358. Number of Substrings Containing All Three Characters
// Given a string s consisting only of characters a, b and c.
// Return the number of substrings containing at least one occurrence of all these characters a, b and c.
// Example 1:
// Input: s = "abcabc"
// Output: 10
// Explanation: The substrings containing at least one occurrence of the characters a, b and c are "abc", "abca", "abcab", "abcabc", "bca", "bcab", "bcabc", "cab", "cabc" and "abc" (again). 
// Example 2:
// Input: s = "aaacb"
// Output: 3
// Explanation: The substrings containing at least one occurrence of the characters a, b and c are "aaacb", "aacb" and "acb". 
// Example 3:
// Input: s = "abc"
// Output: 1
// Constraints:
// 3 <= s.length <= 5 x 104
// s only consists of 'a', 'b' or 'c' characters.


//Brute Force
// class Solution {
// public:
//     int numberOfSubstrings(string s) {
//         int ans=0;
//         for(int i=0;i<s.size();i++){
//             int freq[3]={0};
//             for(int j=i;j<s.size();j++){
//                 freq[s[j]-'a']++;
//                 if(freq[0]>0 && freq[1]>0 && freq[2]>0){
//                     ans++;
//                 }
//             }
//         }
//         return ans;
//     }
// };







//Sliding Window



// class Solution {
// public:
//     int numberOfSubstrings(string s) {
//         unordered_map<char,int> m;
//         int ans=0;
//         int left=0;
//         for(int right =0;right<s.size();right++){
//             m[s[right]]++;
//             while(m['a']>0 && m['b']>0 && m['c']>0){
//                 ans+=s.size()-right;
//                 m[s[left]]--;
//                 left++;
//             }
//         }
//         return ans;
//     }
// };