/*
 * To change this license header, choose License Headers in Project Properties.
 * To change this template file, choose Tools | Templates
 * and open the template in the editor.
 */

/* 
 * File:   newCxxTest.h
 * Author: hloi
 *
 * Created on January 26, 2018, 3:52 PM
 */

#ifndef NEWCXXTEST_H
#define NEWCXXTEST_H

#include <cxxtest/TestSuite.h>
//Include your classes header file(s) below and uncomment.

#include "IntNode.h"
#include "IntList.h"
class newCxxTest : public CxxTest::TestSuite {
public:

    //All tests should start with the word 'test' followed by
    //the name of the function being tested.

    void testIntNodeConstructor() {
        IntNode node(5);
        TS_ASSERT_EQUALS(node.GetDataVal(), 5);
        TS_ASSERT_EQUALS(node.GetNext(), nullptr);
    }

    void testIntNodeInsertAfter() {
        IntNode node1(5);
        IntNode node2(10);
        node1.InsertAfter(&node2);
        TS_ASSERT_EQUALS(node1.GetNext(), &node2);
    }

    void testIntNodeGetNext() {
        IntNode node1(5);
        IntNode node2(10);
        node1.InsertAfter(&node2);
        TS_ASSERT_EQUALS(node1.GetNext(), &node2);
    }

    void testIntNodeGetDataVal() {
        IntNode node(5);
        TS_ASSERT_EQUALS(node.GetDataVal(), 5);
    }

    void testIntNodePrintNodeData() {
        IntNode node(5);
        TS_ASSERT_EQUALS(node.GetDataVal(), 5);
        node.PrintNodeData(); // Just to see if it runs without error
    }
    void testIntNodeEqualityOperator() {
        IntNode node1(5);
        IntNode node2(5);
        IntNode node3(10);
        TS_ASSERT(node1 == node2);
        TS_ASSERT(!(node1 == node3));
    }
    void testIntNodeLessThanOperator() {
        IntNode node1(5);
        IntNode node2(10);
        TS_ASSERT(node1 < node2);
        TS_ASSERT(!(node2 < node1));
    }
    void testIntListConstructor() {
        IntList list;
        TS_ASSERT_EQUALS(list.getHead(), nullptr);
        TS_ASSERT_EQUALS(list.getTail(), nullptr);
        TS_ASSERT_EQUALS(list.getSize(), 0);
        TS_ASSERT(list.isEmpty());
    }
    void testIntListPushFront() {
        IntList list;
        list.push_front(5);
        TS_ASSERT_EQUALS(list.getHead()->GetDataVal(), 5);
        TS_ASSERT_EQUALS(list.getTail()->GetDataVal(), 5);
        TS_ASSERT_EQUALS(list.getSize(), 1);
        TS_ASSERT(!list.isEmpty());
        list.push_front(10);
        TS_ASSERT_EQUALS(list.getHead()->GetDataVal(), 10);
        TS_ASSERT_EQUALS(list.getTail()->GetDataVal(), 5);
        TS_ASSERT_EQUALS(list.getSize(), 2);
    }
    void testIntListPushBack() {
        IntList list;
        list.push_back(5);
        TS_ASSERT_EQUALS(list.getHead()->GetDataVal(), 5);
        TS_ASSERT_EQUALS(list.getTail()->GetDataVal(), 5);
        TS_ASSERT_EQUALS(list.getSize(), 1);
        TS_ASSERT(!list.isEmpty());
        list.push_back(10);
        TS_ASSERT_EQUALS(list.getHead()->GetDataVal(), 5);
        TS_ASSERT_EQUALS(list.getTail()->GetDataVal(), 10);
        TS_ASSERT_EQUALS(list.getSize(), 2);
    }
    void testIntListPopFront() {
        IntList list;
        list.push_back(5);
        list.push_back(10);
        list.pop_front();
        TS_ASSERT_EQUALS(list.getHead()->GetDataVal(), 10);
        TS_ASSERT_EQUALS(list.getTail()->GetDataVal(), 10);
        TS_ASSERT_EQUALS(list.getSize(), 1);
        list.pop_front();
        TS_ASSERT_EQUALS(list.getHead(), nullptr);
        TS_ASSERT_EQUALS(list.getTail(), nullptr);
        TS_ASSERT_EQUALS(list.getSize(), 0);
        TS_ASSERT(list.isEmpty());
    }
    void testIntListPopBack() {
        IntList list;
        list.push_back(5);
        list.push_back(10);
        list.pop_back();
        TS_ASSERT_EQUALS(list.getHead()->GetDataVal(), 5);
        TS_ASSERT_EQUALS(list.getTail()->GetDataVal(), 5);
        TS_ASSERT_EQUALS(list.getSize(), 1);
        list.pop_back();
        TS_ASSERT_EQUALS(list.getHead(), nullptr);
        TS_ASSERT_EQUALS(list.getTail(), nullptr);
        TS_ASSERT_EQUALS(list.getSize(), 0);
        TS_ASSERT(list.isEmpty());
    }
    void testIntListInsertSorted() {
        IntList list;
        list.insert(10);
        list.insert(5);
        list.insert(15);
        TS_ASSERT_EQUALS(list.getHead()->GetDataVal(), 5);
        TS_ASSERT_EQUALS(list.getHead()->GetNext()->GetDataVal(), 10);
        TS_ASSERT_EQUALS(list.getTail()->GetDataVal(), 15);
        TS_ASSERT_EQUALS(list.getSize(), 3);
    }
    void testIntListInsertAtIndex() {
        IntList list;
        list.push_back(5);
        list.push_back(15);
        list.insert(10, 1);
        TS_ASSERT_EQUALS(list.getHead()->GetDataVal(), 5);
        TS_ASSERT_EQUALS(list.getHead()->GetNext()->GetDataVal(), 10);
        TS_ASSERT_EQUALS(list.getTail()->GetDataVal(), 15);
        TS_ASSERT_EQUALS(list.getTail()->GetNext(), nullptr);
        TS_ASSERT_EQUALS(list.getSize(), 3);
    }
    void testIntListRemoveByValue() {
        IntList list;
        list.push_back(5);
        list.push_back(10);
        list.push_back(15);
        TS_ASSERT(list.remove(10));
        TS_ASSERT_EQUALS(list.getHead()->GetDataVal(), 5);
        TS_ASSERT_EQUALS(list.getHead()->GetNext()->GetDataVal(), 15);
        TS_ASSERT_EQUALS(list.getTail()->GetDataVal(), 15);
        TS_ASSERT_EQUALS(list.getSize(), 2);
        TS_ASSERT(!list.remove(10)); // value not in list
    }
    void testIntListRemoveByIndexAndValue() {
        IntList list;
        list.push_back(5);
        list.push_back(10);
        list.push_back(15);
        TS_ASSERT(list.remove(1, 10));
        TS_ASSERT_EQUALS(list.getHead()->GetDataVal(), 5);
        TS_ASSERT_EQUALS(list.getHead()->GetNext()->GetDataVal(), 15);
        TS_ASSERT_EQUALS(list.getTail()->GetDataVal(), 15);
        TS_ASSERT_EQUALS(list.getSize(), 2);
        TS_ASSERT(!list.remove(1, 10)); // value not at index
    }
    void testIntListFindByValue() {
        IntList list;
        list.push_back(5);
        list.push_back(10);
        list.push_back(15);
        IntNode* foundNode = list.find(10);
        IntNode* checkNode = new IntNode(10);
        TS_ASSERT_EQUALS(*foundNode, *checkNode);
        delete checkNode;
    }

};
#endif /* NEWCXXTEST_H */

