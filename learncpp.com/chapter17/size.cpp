#include <array>
#include <iostream>

consteval void fn(const int t) {}

int main() {
  constexpr std::array arr{9, 7, 5, 3, 1};
  auto length{std::ssize(arr)};
  auto length2{std::size(arr)};
  auto length3{arr.size()};
  constexpr int length4{std::size(arr)};

  std::cout << "length: " << std::ssize(arr);
  std::cout << arr.at(0); // at() performs runtime bound checking
  // to get compiletime bound checking we have to use std::get()
  std::cout << std::get<3>(
      arr); // this is valid and will print the value at index 3 which is 3
  std::cout << std::get<9>(
      arr); // this is invalid index so it will throw a compile error
  std::cin.get();
  return 0;
}
