#include <iostream>

using namespace std;

int main() {
  int age;

  if (!(cin >> age)) {
    return 1;
  }

  int price = age <= 12 ? 70 : 120;

  cout << price << '\n';
}
