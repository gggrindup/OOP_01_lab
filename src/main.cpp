#include "../include/vowels.h"
#include <iostream>
#include <string>

int main() {
  std::string input;
  std::getline(std::cin, input);

  std::cout << countVowels(input) << std::endl;
  return 0;
}
