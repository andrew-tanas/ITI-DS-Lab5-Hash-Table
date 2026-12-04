#include "../include/node.hpp"

namespace Node {

Node::Node(int key) {
  this->key = key;
  next = nullptr;
}

Node::~Node() {}

}  // namespace Node