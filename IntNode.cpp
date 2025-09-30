#include <iostream>
#include "IntNode.h"
using std::cout;
using std::endl;

IntNode::IntNode(int dataInit, IntNode* nextLoc) {
   dataVal = dataInit;
   nextNodePtr = nextLoc;
}
void IntNode::InsertAfter(IntNode* nodeLoc) {
   IntNode* tmpNext;

   tmpNext = nextNodePtr;
   nextNodePtr = nodeLoc;
   if (nodeLoc != nullptr) {
    nodeLoc->nextNodePtr = tmpNext;
   }
}
IntNode* IntNode::GetNext() {
   return nextNodePtr;
}
int IntNode::GetDataVal() const
{
    return dataVal;
}
void IntNode::PrintNodeData()
{
    std::cout << dataVal << std::endl;
}

bool IntNode::operator==(const IntNode &other) const
{
   // call comparison on data members
   cout << "Comparing " << dataVal << " and " << other.dataVal << std::endl;
    return dataVal == other.dataVal;
}

bool IntNode::operator<(const IntNode &other) const
{
    return dataVal < other.dataVal;
}

bool IntNode::operator>=(const IntNode &other) const
{
    return !(*this < other);
}
