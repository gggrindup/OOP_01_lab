#include "../include/vowels.h"
#include <string>
#include <string_view>

int countVowels(const std::string &string) {
  static std::string_view vowels = "aeiou";
  int count = 0;

  for (char c : string) {
    if (vowels.find(c) != std::string_view::npos) {
      ++count;
    }
  }

  return count;
}
