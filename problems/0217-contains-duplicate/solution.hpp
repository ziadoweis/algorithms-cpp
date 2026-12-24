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
        vector<int> checkedNums;
        int dupCounter = 0;
        for (int i = 0; i < nums.size(); i++) {
            checkedNums.push_back(nums[i]);
            for (int j = 0; j < checkedNums.size(); j++) {
                if (nums[i] == checkedNums [j]) {
                    dupCounter++;
                }
            }
        }
        if (dupCounter != 0) {
            return true;
        }
        return false;
    }
};