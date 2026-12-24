#include <gtest/gtest.h>
#include "solution.hpp"
using namespace std;

TEST(ContainsDuplicate, Example1_RepeatAtTheEnd) {
    Solution s;
    vector<int> nums{1, 2, 3, 1};
    EXPECT_TRUE(s.containsDuplicate(nums));
}

TEST(ContainsDuplicate, Example2_AllDistinct) {
    Solution s;
    vector<int> nums = {1, 2, 3, 4};
    EXPECT_FALSE(s.containsDuplicate(nums));
}

TEST(ContainsDuplicate, Example3_MultipleDuplicateNumbers) {
    Solution s;
    vector<int> nums = {1, 1, 1, 3, 3, 4, 3, 2, 4, 2};    
    EXPECT_TRUE(s.containsDuplicate(nums));
}