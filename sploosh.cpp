#include <iostream>
#include <random>
#include <vector>
#include <unordered_map>


int main(){
  std::vector<char> letters = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H'}; 
  std::vector<char> numbers = {'1', '2', '3', '4', '5', '6', '7', '8'};

  std::unordered_map<int, std::vector<char>> table = {
    {1, {'0', '0', '0', '0', '0', '0', '0', '0'}},
    {2, {'0', '0', '0', '0', '0', '0', '0', '0'}},
    {3, {'0', '0', '0', '0', '0', '0', '0', '0'}},
    {4, {'0', '0', '0', '0', '0', '0', '0', '0'}},
    {5, {'0', '0', '0', '0', '0', '0', '0', '0'}},
    {6, {'0', '0', '0', '0', '0', '0', '0', '0'}},
    {7, {'0', '0', '0', '0', '0', '0', '0', '0'}},
    {8, {'0', '0', '0', '0', '0', '0', '0', '0'}},
  };

  std::unordered_map<char, int> num_to_col = {
    {'A', 0},
    {'B', 1},
    {'C', 2},
    {'D', 3},
    {'E', 4},
    {'F', 5},
    {'G', 6},
    {'H', 7},
  };

  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<int> distrib(0, 7);

  char let = letters[distrib(gen)];
  char num = numbers[distrib(gen)];
  
  std::string ship1 = {let, num};
  std::cout << ship1 << '\n';

  bool is_alive = true;

  while (is_alive){
    std::cout << "  A  B  C  D  E  F  G  H" << '\n';
    
    int h = 1;
    while (h < 9) {
      if (table.find(h) != table.end()) {
        std::cout << h << " ";

        for (char cell : table[h]) {
          std::cout << cell << "  ";
        }
        std::cout << '\n';
      } 
      h++;
    }

    std::string input = "";
    std::cin >> input;

    char l = num_to_col[input[0]];
    char n = input[1] - '0';

    table[n][l] = 'X'; 

    if (input == ship1){
      std::cout << "kaboom!";
      is_alive = false;
    }
  }

}