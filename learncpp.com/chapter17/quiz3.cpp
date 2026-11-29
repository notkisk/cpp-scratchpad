#include <array>
#include <iostream>
#include <string_view>

struct Item {
  std::string_view name{};
  int gold{};
};

template <std::size_t N> void printStore(const std::array<Item, N> &arr) {
  for (auto &item : arr) {
    std::cout << "A " << item.name << " costs " << item.gold << "gold.\n";
  }
}
int main() {
  constexpr std::array Items{Item{"sword", 5}, Item{"dagger", 3},
                             Item{"club", 2}, Item{"spear", 7}};
  // constexpr std::array<Item, 4> store {{ // No CTAD, must use double braces
  //     { "sword",    5 },
  //     { "dagger",   3 },
  //     { "club",     2 },
  //     { "spear",    7 }
  // }};
  printStore(Items);
  std::cin.get();
  return 0;
}
