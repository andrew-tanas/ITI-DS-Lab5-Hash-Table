#include <iostream>

#include "../include/dictionary.hpp"

using namespace std;
using namespace Dictionary;

int main() {
  Dictionary::Dictionary table(10);
  table.insert("abc", "1");
  table.insert("cba", "2");
  table.insert("aaa", "3");
  table.insert("bbb", "5");
  table.insert("abc", "4");
  // table.insert(20);
  // table.insert(30);
  // table.insert(45);

  cout << table.search("abc") << endl;
  cout << table.search("aaa") << endl;
  // cout << table.search(33) << endl;
  table.display();

  return 0;
}