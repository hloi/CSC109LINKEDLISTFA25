#ifndef INTNODE_H
#define INTNODE_H


class IntNode {
public:
   IntNode(int dataInit = 0, IntNode* nextLoc = nullptr);
   void InsertAfter(IntNode* nodeLoc);
   IntNode* GetNext();
   int GetDataVal() const;
   void PrintNodeData();
   bool operator==(const IntNode& other) const;
   bool operator<(const IntNode& other) const;
   bool operator>=(const IntNode& other) const;

private:
   int dataVal;
   IntNode* nextNodePtr;
};
#endif