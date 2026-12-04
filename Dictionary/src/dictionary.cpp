#include "../include/dictionary.hpp"

#include <iostream>

namespace Dictionary {

Dictionary::Dictionary(int size) {
  this->size = size;
  table = new Node::Node*[size];
  for (int i = 0; i < size; i++) {
    table[i] = nullptr;
  }
}

Dictionary::~Dictionary() {
  for (int i = 0; i < size; i++) {
    Node::Node* current = table[i];
    while (current != nullptr) {
      Node::Node* temp = current;
      current = current->next;
      delete temp;
    };
    table[i] = nullptr;
  }
  delete[] table;
}

int Dictionary::hashFunction(std::string key) {
  unsigned long int hashValue = 1;
  for (char c : key) {
    hashValue = hashValue * 31 + c;
  }
  return hashValue % size;  // index
}

void Dictionary::insert(std::string key, std::string value) {
  int index = hashFunction(key);
  Node::Node* current = table[index];
  while (current != nullptr) {
    if (current->key == key) {
      current->value = value;
      return;
    }
    current = current->next;
  }
  Node::Node* data = new Node::Node(key, value);
  data->next = table[index];
  table[index] = data;
}

// void Dictionary::delete (std:: string key) {}

std::string Dictionary::search(std::string key) {
  int index = hashFunction(key);
  Node::Node* current = table[index];
  while (current != nullptr) {
    if (key == current->key) {
      return current->value;
    }
    current = current->next;
  }
  return "Key is not found";
}

void Dictionary::display() {
  // std:: string key
  // int index = hashFunction(key);
  for (int index = 0; index < size; index++) {
    Node::Node* current = table[index];
    std::cout << "index " << index << ":";
    while (current != nullptr) {
      std::cout << " "
                << "(" << current->key << ", " << current->value << ")"
                << " ";
      current = current->next;
    }
    std::cout << std::endl;
  }
}

}  // namespace Dictionary