#include <gtest/gtest.h>
#include <vector>
#include "StrUtil.h"

using namespace std;

TEST(StrUtilTest, SplitWithSingleCharacterDelimiter) {
    const vector<string> expected = {"a", "b", "c"};
    EXPECT_EQ(StrUtil::Split("a,b,c", ","), expected);
}

TEST(StrUtilTest, SplitWithMultiCharacterDelimiter) {
    const vector<string> expected = {"red", "green", "blue"};
    EXPECT_EQ(StrUtil::Split("red::green::blue", "::"), expected);
}

TEST(StrUtilTest, SplitWhenDelimiterNotFound) {
    const vector<string> expected = {"hello"};
    EXPECT_EQ(StrUtil::Split("hello", ","), expected);
}

TEST(StrUtilTest, SplitKeepsTrailingEmptyToken) {
    const vector<string> expected = {"one", "two", ""};
    EXPECT_EQ(StrUtil::Split("one,two,", ","), expected);
}
