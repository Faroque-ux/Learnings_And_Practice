/*
Length of Longest Substring without any Repeating Character

Problem Statement: Given a String, find the length of longest substring without any repeating character.

Examples:

Example 1:

Input: s = ”abcabcbb”

Output: 3

Explanation: The answer is abc with length of 3.

Example 2:

Input: s = ”bbbbb”

Output: 1

Explanation: The answer is b with length of 1 units.
*/
#include <iostream>
#include <unordered_set>
#include <string>
#include <algorithm>
using namespace std;
int main() {
    std::unordered_set<char> seen;
   string str = "bbbbb";
   int maxLen = 0, left = 0, right =0;
   while(right<str.length())
   {
       cout<<"char: "<<str[right]<<endl;
       if(seen.find(str[right]) == seen.end())
       {
           //increase window
           seen.insert(str[right]);
           maxLen = max(maxLen, right - left + 1);
           right++;
       }
       else
       {
            //left ++ , shrink window from left
            seen.erase(str[left]);
            left++;
       }
       
       
   }
   cout<<"max length = "<<maxLen<<endl;
    return 0;
}