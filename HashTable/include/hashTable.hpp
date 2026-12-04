#ifndef _HASH_TABLE_HPP_
#define _HASH_TABLE_HPP_

#include "node.hpp"

namespace HashTable {

class HashTable {
 private:
  int hashFunction(int key);

 public:
  int size;
  Node::Node** table;

  //  public:
  HashTable(int size);
  ~HashTable();
  void insert(int key);
  // void delete (int key);
  bool search(int key);
  void display();
};

}  // namespace HashTable

#endif