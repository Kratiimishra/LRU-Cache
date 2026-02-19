#include "LRUCache.h"
#include<bits/stdc++.h>
using namespace std;
LRUCache::Node::Node(int k, int v) {
    key = k;
    value = v;
    prev = nullptr;
    next = nullptr;
}
LRUCache::LRUCache(int cap) {
    capacity = cap;
    currentSize = 0;

    head = new Node(0, 0);   // dummy head
    tail = new Node(0, 0);   // dummy tail

    head->next = tail;
    tail->prev = head;
}
void LRUCache::addNode(Node* node) {
    node->next = head->next;
    node->prev = head;

    head->next->prev = node;
    head->next = node;
}
void LRUCache::removeNode(Node* node) {
    Node* prevNode = node->prev;
    Node* nextNode = node->next;

    prevNode->next = nextNode;
    nextNode->prev = prevNode;
}
void LRUCache::moveToFront(Node* node) {
    removeNode(node);
    addNode(node);
}
int LRUCache::get(int key) {

    // Check if key exists
    if (cache.find(key) == cache.end()) {
        return -1;   // Key not found
    }

    // If found
    Node* node = cache[key];

    // Move this node to front (recently used)
    moveToFront(node);

    return node->value;
}
void LRUCache::put(int key, int value) {

    // Case 1: If key already exists
    if (cache.find(key) != cache.end()) {

        Node* node = cache[key];
        node->value = value;   // update value

        moveToFront(node);     // mark as recently used
        return;
    }

    // Case 2: If cache is full
    if (currentSize == capacity) {

        // LRU node is just before tail
        Node* lru = tail->prev;

        cache.erase(lru->key);  // remove from hashmap
        removeNode(lru);        // remove from DLL

        delete lru;             // free memory
        currentSize--;
    }

    // Case 3: Insert new node
    Node* newNode = new Node(key, value);

    addNode(newNode);           // add to front
    cache[key] = newNode;       // add to hashmap

    currentSize++;
}
void LRUCache::display() {

    Node* temp = head->next;

    cout << "Cache State: ";

    while (temp != tail) {
        cout << "[" << temp->key << ":" << temp->value << "] ";
        temp = temp->next;
    }

    cout << endl;
}
int LRUCache::getSize() {
    return currentSize;
}

