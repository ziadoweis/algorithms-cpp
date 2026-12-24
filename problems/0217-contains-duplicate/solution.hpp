#pragma once
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;


// Paste LeetCode's starter class here, then write your solution in it.
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> checked;
        checked.reserve(nums.size());
        for (const int& item : nums) {
            if (!checked.insert(item).second) { return true; }
        }
        return false;
    }
};