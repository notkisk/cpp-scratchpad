#include <array>
#include <iostream>

template <typename T, std::size_t N>
constexpr void printArray(const std::array<T, N> &arr) {
  std::cout << "The array (";
  constexpr std::size_t length{std::size(arr)};
  for (auto &var : arr) {
    if (var != arr.at(length - 1))
      std::cout << var << ", ";
    else
      std::cout << var << ')';
  }
  std::cout << " has length " << length << '\n';
}

int main() {
  constexpr std::array arr1{1, 4, 9, 16};
  printArray(arr1);

  constexpr std::array arr2{'h', 'e', 'l', 'l', 'o'};
  printArray(arr2);

  return 0;
}
