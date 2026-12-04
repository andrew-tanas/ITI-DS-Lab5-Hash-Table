#include "../include/hashTable.hpp"

#include <iostream>

namespace HashTable {

HashTable::HashTable(int size) {
  this->size = size;
  table = new Node::Node*[size];
  for (int i = 0; i < size; i++) {
    table[i] = nullptr;
  }
}

HashTable::~HashTable() {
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

int HashTable::hashFunction(int key) {
  return key % size;  // index
}

void HashTable::insert(int key) {
  int index = hashFunction(key);
  Node::Node* data = new Node::Node(key);
  data->next = table[index];
  table[index] = data;
  //   while (table[index] != nullptr) {
  //     table[index] = table[index]->next;
  //   }
  //   table[index] = data;
  //   delete data;
}

// void HashTable::delete (int key) {}

bool HashTable::search(int key) {
  int index = hashFunction(key);
  Node::Node* current = table[index];
  while (current != nullptr) {
    if (key == current->key) {
      return true;
    }
    current = current->next;
  }
  return false;
}

void HashTable::display() {
  // int key
  // int index = hashFunction(key);
  for (int index = 0; index < size; index++) {
    Node::Node* current = table[index];
    std::cout << "index " << index << ":";
    while (current != nullptr) {
      std::cout << " " << current->key << " ";
      current = current->next;
    }
    std::cout << std::endl;
  }
}

}  // namespace HashTable