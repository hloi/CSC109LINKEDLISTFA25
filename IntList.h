#ifndef INTLIST_H
#define INTLIST_H
#include "IntNode.h"

class IntList
{
private:
    IntNode *head;
    IntNode *tail;
    int size;

public:
    IntList();
    ~IntList(); // de-allocate memory in a heap space vs stack space
    void push_front(int dataVal);
    void push_front(IntNode *nodeLoc);
    void push_back(int dataVal);
    void push_back(IntNode *nodeLoc);
    void pop_front();
    void pop_back();
    int getSize() const;
    bool isEmpty() const;
    // insert in sorted order
    void insert(int dataVal);
    // void insert(IntNode* nodeLoc);
    // insert at specific index
    void insert(int dataVal, int index);
    // remove first occurrence of dataVal

    bool remove(int dataVal);
    // find first occurrence of dataVal
    bool remove(int index, int dataVal);
    IntNode *find(int dataVal) const;
    int find(int dataVal, int pos) const;
    // clear the list
    void PrintList();

    // get head and tail
    IntNode *getHead() const;
    IntNode *getTail() const;
};

#endif // !INTNODE_H
