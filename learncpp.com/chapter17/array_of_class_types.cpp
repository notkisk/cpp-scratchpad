#include <array>
#include <iostream>

struct House {
  int number{};
  int stories{};
  int roomsPerStory{};
};

struct Student {
  int id{};
  std::string_view name{};
};

constexpr std::array students{Student{0, "Salah"}, Student{1, "Yahya"},
                              Student{2, "Ennouri"}};

const Student *findStudentById(int id) {
  for (auto &s : students) {
    if (s.id == id)
      return &s;
  }
  return nullptr;
}
int main() {
  // std::array<House, 3> houses{};
  // houses[0] = {13, 1, 7};
  // houses[1] = {14, 2, 5};
  // houses[2] = {15, 2, 4};
  //
  constexpr std::array houses{House{13, 1, 7}, House{14, 2, 5},
                              House{15, 2, 4}};
  constexpr std::array<House, 2> houses2{{{13, 1, 2}, {14, 5, 3}}};

  // we need those extract curly brackets because std::array expects an array as
  // one member an entire c style array, not two seperate House initlizers,
  // because its implemented like the following: template <typename T,
  // std::size_t size> struct array{
  //   T elements[size];
  // };
  // elements here is a c style array, so when you initlizeing an std::array you
  // are expected to pass in a c style array, we do that with that extra curly
  // brackets
  //
  constexpr std::string_view nobody{"nobody"};
  const Student *s1{findStudentById(1)};
  std::cout << "You found: " << (s1 ? s1->name : nobody) << '\n';

  const Student *s2{findStudentById(3)};
  std::cout << "You found: " << (s2 ? s2->name : nobody) << '\n';

  for (const auto &house : houses) {
    std::cout << "House number " << house.number << " has "
              << (house.stories * house.roomsPerStory) << " rooms.\n";
  }

  std::cin.get();
  return 0;
}
