#include "IntList.h"

IntList::IntList()
{
    head = nullptr;
    tail = nullptr;
    size = 0;
}

IntList::~IntList()
{
    while (!isEmpty()) {
        pop_front();
    }
    head = nullptr;
    tail = nullptr;
    size = 0;
}

void IntList::push_front(int dataVal)
{
    IntNode* newNode = new IntNode(dataVal);
    if (isEmpty()) { // empty list
        head = newNode;
        tail = newNode;
    } else {
        newNode->InsertAfter(head);
        head = newNode;
    }
    size++;
}

void IntList::push_front(IntNode *nodeLoc)
{
    if (nodeLoc == nullptr) {
        return; // do nothing for null node
    }
    if (isEmpty()) { // empty list
        head = nodeLoc;
        tail = nodeLoc;
        // nodeLoc->InsertAfter(nullptr);
    } else {
        nodeLoc->InsertAfter(head);
        head = nodeLoc;
    }
    size++;
}

void IntList::push_back(int dataVal)
{
    IntNode* newNode = new IntNode(dataVal);
    if (isEmpty()) { // empty list
        head = newNode;
        tail = newNode;
    } else {
        tail->InsertAfter(newNode);
        tail = newNode;
    }
    size++;
}

void IntList::push_back(IntNode *nodeLoc)
{
    if (nodeLoc == nullptr) {
        return; // do nothing for null node
    }
    if (isEmpty()) { // empty list
        head = nodeLoc;
        tail = nodeLoc;
        nodeLoc->InsertAfter(nullptr);
    } else {
        tail->InsertAfter(nodeLoc);
        tail = nodeLoc;
    }
    size++;
}

void IntList::pop_front()
{
    if (!isEmpty()) {
        IntNode* temp = head;
        head = head->GetNext();
        delete temp;
        size--;
        if (isEmpty()) { // list became empty
            tail = nullptr;
        }
    }
}

void IntList::pop_back()
{
    if (!isEmpty()) {
        if (head == tail) { // only one node
            delete head;
            head = nullptr;
            tail = nullptr;
        } else {
            IntNode* curr = head;
            while (curr->GetNext() != tail) {
                curr = curr->GetNext();
            }
            delete tail;
            tail = curr;
            tail->InsertAfter(nullptr);
        }
        size--;
    }

}

int IntList::getSize() const
{
    return size;
}

bool IntList::isEmpty() const
{
    return size == 0;
}

void IntList::insert(int dataVal)
{
    // insert in sorted order
    IntNode* newNode = new IntNode(dataVal);
    if (isEmpty()) {
        push_front(newNode);
    } else if (*newNode < *head) { // insert at front
        push_front(newNode);
        head = newNode;
    } else if (*newNode >= *tail) { // insert at back
        push_back(newNode);
    } else { // insert in middle
        IntNode* curr = head;
        while (curr->GetNext() != nullptr && curr->GetNext()->GetDataVal() < dataVal) {
            curr = curr->GetNext();
        }
        newNode->InsertAfter(curr->GetNext());
        curr->InsertAfter(newNode);
        size++;
    }
    
    // delete newNode; // prevent memory leak
}

void IntList::insert(int dataVal, int index)
{
    if (index < 0 || index > size) {
        return; // invalid index
    }
    if (index == 0) {
        push_front(dataVal);
    } else if (index == size) {
        push_back(dataVal);
    } else {
        IntNode* newNode = new IntNode(dataVal);
        IntNode* curr = head;
        for (int i = 0; i < index - 1; i++) {
            curr = curr->GetNext();
        }
        newNode->InsertAfter(curr->GetNext());
        curr->InsertAfter(newNode);
        size++;
    }
}
// remove first occurrence of dataVal
bool IntList::remove(int dataVal)
{
    if (isEmpty()) {
        return false;
    }
    if (head->GetDataVal() == dataVal) {
        pop_front();
        return true;
    }
    IntNode* curr = head;
    while (curr->GetNext() != nullptr && curr->GetNext()->GetDataVal() != dataVal) {
        curr = curr->GetNext();
    }
    if (curr->GetNext() != nullptr) {
        IntNode* temp = curr->GetNext();
        curr->InsertAfter(temp->GetNext());
        // temp->GetDataVal(temp->GetNext());
        delete temp;
        size--;
        return true;
    } else if (tail->GetDataVal() == dataVal) {
        pop_back();
        return true;
    }
    return false;
}

bool IntList::remove(int index, int dataVal)
{
    if (index < 0 || index >= size || isEmpty()) {
        return false; // invalid index
    }
    if (index == 0 && head->GetDataVal() == dataVal) {
        pop_front();
    } else if (index == size - 1 && tail->GetDataVal() == dataVal) {
        pop_back();
    } else {
        IntNode* curr = head;
        for (int i = 0; i < index - 1; i++) {
            curr = curr->GetNext();
        }
        IntNode* temp = curr->GetNext();
        curr->InsertAfter(temp->GetNext());
        delete temp;
        size--;
    }
    return true;
}

IntNode *IntList::find(int dataVal) const
{
    IntNode* curr = head;
    while (curr != nullptr) {
        if (curr->GetDataVal() == dataVal) {
            return curr;
        }
        curr = curr->GetNext();
    }
    return nullptr;
}
// starting from pos, return index of first occurrence of dataVal
int IntList::find(int dataVal, int pos) const
{
    if (pos < 0 || pos >= size) {
        return -1; // invalid position
    }
    IntNode* curr = head;
    for (int i = 0; i < pos; i++) {
        curr = curr->GetNext();
    }
    int index = pos;
    while (curr != nullptr) {
        if (curr->GetDataVal() == dataVal) {
            return index;
        }
        curr = curr->GetNext();
        index++;
    }
    return -1;
}

void IntList::PrintList()
{
    IntNode* curr = head;
    while (curr != nullptr) {
        curr->PrintNodeData();
        curr = curr->GetNext();
    }
}

IntNode *IntList::getHead() const
{
    return head;
}

IntNode *IntList::getTail() const
{
    return tail;
}
