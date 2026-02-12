#include "../include/vowels.h"
#include <gtest/gtest.h>

TEST(VowelTest, Basic) {
  EXPECT_EQ(countVowels("hello"), 2);
  EXPECT_EQ(countVowels("aeiou"), 5);
  EXPECT_EQ(countVowels("bcdfg"), 0);
}

TEST(VowelTest, WithSpaces) {
  EXPECT_EQ(countVowels("go home walter"), 5);
  EXPECT_EQ(countVowels("a b c d e"), 2);
}

TEST(VowelTest, Empty) { EXPECT_EQ(countVowels(""), 0); }
