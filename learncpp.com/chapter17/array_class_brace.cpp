#include <array>
#include <iostream>

struct House {
  int number{};
  int stories{};
  int roomsPerStory{};
};

int main() {
  std::array<House, 3> houses{};
  houses[0] = {13, 1, 7};
  houses[1] = {14, 2, 5};
  houses[2] = {15, 2, 4};

  constexpr std::array houses_CTAD{House{13, 1, 7}, House{14, 2, 5},
                                   House{15, 2, 4}};

  // this won't work, because std::array is defined as a struct that containst a
  // c-style array so it reads the first element as an initlizer to that c style
  // array, but the others??? you have two fixes, you either specify that this
  // is a struct type House by prefixing it with House or you add another curly
  // brackets outside prompting that we are initilizeing the c style array with
  // another array that containst the three elements
  constexpr std::array<House, 3> houses_b{{13, 1, 7}, {14, 2, 5}, {15, 2, 4}

  };

  // fix 1
  constexpr std::array<House, 3> houses_c{House{13, 1, 7}, House{14, 2, 5},
                                          House{15, 2, 4}

  };

  // fix 2
  constexpr std::array<House, 3> houses_d{{{13, 1, 7}, {14, 2, 5}, {15, 2, 4}

  }};

  for (const auto &house : houses) {
    std::cout << "House number " << house.number << " has "
              << (house.stories * house.roomsPerStory) << " rooms.\n";
  }

  std::cin.get();
  return 0;
}
