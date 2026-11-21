#include <array>
#include <iostream>
int main() {
  constexpr std::array<char, 5> arr{'h', 'e', 'l', 'l', 'o'};
  std::cout << "The length is " << arr.size() << '\n';
  std::cout << arr[1];    // so this does not perform any bounds checking
  std::cout << arr.at(1); // at() performs runtime bounds checking
  std::cout << std::get<1>(
      arr); // this one std::get performs compile time bounds checking
  std::cin.get();
  return 0;
}
