#ifndef _NODE_HPP_
#define _NODE_HPP_

namespace Node {

class Node {
 public:
  int key;
  Node* next;

  //  public:
  Node(int key);
  ~Node();
};

}  // namespace Node

#endif