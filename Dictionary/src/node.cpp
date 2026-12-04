#include "../include/node.hpp"

namespace Node {

Node::Node(std::string key, std::string value) {
  this->key = key;
  this->value = value;
  next = nullptr;
}

Node::~Node() {}

}  // namespace Node