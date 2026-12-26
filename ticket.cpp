#include <iostream>

using namespace std;

int main() {
  int age;

  if (!(cin >> age)) {
    return 1;
  }

  int price = age <= 12 ? 80 : 120;

  cout << price << '\n';
}
