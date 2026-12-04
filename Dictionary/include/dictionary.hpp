#ifndef _DICTIONARY_HPP_
#define _DICTIONARY_HPP_

#include "node.hpp"

namespace Dictionary {

class Dictionary {
 private:
  int hashFunction(std::string key);

 public:
  int size;
  Node::Node** table;

  //  public:
  Dictionary(int size);
  ~Dictionary();
  void insert(std::string key, std::string value);
  // void delete (std::string key);
  std::string search(std::string key);
  void display();
};

}  // namespace Dictionary

#endif