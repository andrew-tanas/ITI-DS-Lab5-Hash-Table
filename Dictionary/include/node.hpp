#ifndef _NODE_HPP_
#define _NODE_HPP_

#include <iostream>
#include <string>

namespace Node {

class Node {
 public:
  std::string key;
  std::string value;
  Node* next;

  Node(std::string key, std::string value);
  ~Node();
};

}  // namespace Node

#endif