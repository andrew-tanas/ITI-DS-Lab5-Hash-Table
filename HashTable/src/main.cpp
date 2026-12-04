#include <iostream>

#include "../include/hashTable.hpp"

using namespace std;
using namespace HashTable;

int main() {
  HashTable::HashTable table(10);
  table.insert(10);
  table.insert(20);
  table.insert(30);
  table.insert(45);

  cout << table.search(30) << endl;
  cout << table.search(45) << endl;
  cout << table.search(33) << endl;
  table.display();

  return 0;
}