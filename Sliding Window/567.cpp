// 567. Permutation in String
// Given two strings s1 and s2, return true if s2 contains a permutation of s1, or false otherwise.
// In other words, return true if one of s1's permutations is the substring of s2.
// Example 1:
// Input: s1 = "ab", s2 = "eidbaooo"
// Output: true
// Explanation: s2 contains one permutation of s1 ("ba").
// Example 2:
// Input: s1 = "ab", s2 = "eidboaoo"
// Output: false
// Constraints:
// 1 <= s1.length, s2.length <= 104
// s1 and s2 consist of lowercase English letters.


// class Solution {
// public:
//     bool checkInclusion(string s1, string s2) {
//         if(s1.size()>s2.size()){
//             return false;
//         }
//         int freq1[26]={0};
//         int freq2[26]={0};
//         for(int i=0;i<s1.size();i++){
//             freq1[s1[i]-'a']++;
//         }
//         int left=0;
//         for(int right=0;right<s2.size();right++){
//             freq2[s2[right]-'a']++;
//             if(right-left+1==s1.size()){
//                 bool match=true;
//                 for(int j=0;j<26;j++){
//                     if(freq1[j]!=freq2[j]){
//                         match=false;
//                     }
//                 }
//                 if(match==true){
//                 return true;
//                 }
//                 freq2[s2[left]-'a']--;
//                 left++;
//             }
//         }   
//         return false;
//     }
// };