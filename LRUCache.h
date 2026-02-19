#ifndef LRU_CACHE_H
#define LRU_CACHE_H

#include <unordered_map>
using namespace std;

class LRUCache {
private:
    struct Node {
        int key;
        int value;
        Node* prev;
        Node* next;

        Node(int k, int v);
    };

    int capacity;
    int currentSize;

    unordered_map<int, Node*> cache;

    Node* head;
    Node* tail;

    void addNode(Node* node);
    void removeNode(Node* node);
    void moveToFront(Node* node);

public:
    LRUCache(int cap);

    int get(int key);
    void put(int key, int value);
    void display();

    int getSize();
};

#endif
