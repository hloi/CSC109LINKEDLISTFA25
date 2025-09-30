/* Generated file, do not edit */

#ifndef CXXTEST_RUNNING
#define CXXTEST_RUNNING
#endif

#define _CXXTEST_HAVE_STD
#include <cxxtest/TestListener.h>
#include <cxxtest/TestTracker.h>
#include <cxxtest/TestRunner.h>
#include <cxxtest/RealDescriptions.h>
#include <cxxtest/TestMain.h>
#include <cxxtest/ErrorPrinter.h>

int main( int argc, char *argv[] ) {
 int status;
    CxxTest::ErrorPrinter tmp;
    CxxTest::RealWorldDescription::_worldName = "cxxtest";
    status = CxxTest::Main< CxxTest::ErrorPrinter >( tmp, argc, argv );
    return status;
}
bool suite_newCxxTest_init = false;
#include "..\..\newCxxTest.h"

static newCxxTest suite_newCxxTest;

static CxxTest::List Tests_newCxxTest = { 0, 0 };
CxxTest::StaticSuiteDescription suiteDescription_newCxxTest( "D:/Fall25/CSC109/ch08/linkedlist/newCxxTest.h", 22, "newCxxTest", suite_newCxxTest, Tests_newCxxTest );

static class TestDescription_suite_newCxxTest_testIntNodeConstructor : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntNodeConstructor() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 28, "testIntNodeConstructor" ) {}
 void runTest() { suite_newCxxTest.testIntNodeConstructor(); }
} testDescription_suite_newCxxTest_testIntNodeConstructor;

static class TestDescription_suite_newCxxTest_testIntNodeInsertAfter : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntNodeInsertAfter() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 34, "testIntNodeInsertAfter" ) {}
 void runTest() { suite_newCxxTest.testIntNodeInsertAfter(); }
} testDescription_suite_newCxxTest_testIntNodeInsertAfter;

static class TestDescription_suite_newCxxTest_testIntNodeGetNext : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntNodeGetNext() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 41, "testIntNodeGetNext" ) {}
 void runTest() { suite_newCxxTest.testIntNodeGetNext(); }
} testDescription_suite_newCxxTest_testIntNodeGetNext;

static class TestDescription_suite_newCxxTest_testIntNodeGetDataVal : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntNodeGetDataVal() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 48, "testIntNodeGetDataVal" ) {}
 void runTest() { suite_newCxxTest.testIntNodeGetDataVal(); }
} testDescription_suite_newCxxTest_testIntNodeGetDataVal;

static class TestDescription_suite_newCxxTest_testIntNodePrintNodeData : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntNodePrintNodeData() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 53, "testIntNodePrintNodeData" ) {}
 void runTest() { suite_newCxxTest.testIntNodePrintNodeData(); }
} testDescription_suite_newCxxTest_testIntNodePrintNodeData;

static class TestDescription_suite_newCxxTest_testIntNodeEqualityOperator : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntNodeEqualityOperator() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 58, "testIntNodeEqualityOperator" ) {}
 void runTest() { suite_newCxxTest.testIntNodeEqualityOperator(); }
} testDescription_suite_newCxxTest_testIntNodeEqualityOperator;

static class TestDescription_suite_newCxxTest_testIntNodeLessThanOperator : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntNodeLessThanOperator() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 65, "testIntNodeLessThanOperator" ) {}
 void runTest() { suite_newCxxTest.testIntNodeLessThanOperator(); }
} testDescription_suite_newCxxTest_testIntNodeLessThanOperator;

static class TestDescription_suite_newCxxTest_testIntListConstructor : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntListConstructor() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 71, "testIntListConstructor" ) {}
 void runTest() { suite_newCxxTest.testIntListConstructor(); }
} testDescription_suite_newCxxTest_testIntListConstructor;

static class TestDescription_suite_newCxxTest_testIntListPushFront : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntListPushFront() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 78, "testIntListPushFront" ) {}
 void runTest() { suite_newCxxTest.testIntListPushFront(); }
} testDescription_suite_newCxxTest_testIntListPushFront;

static class TestDescription_suite_newCxxTest_testIntListPushBack : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntListPushBack() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 90, "testIntListPushBack" ) {}
 void runTest() { suite_newCxxTest.testIntListPushBack(); }
} testDescription_suite_newCxxTest_testIntListPushBack;

static class TestDescription_suite_newCxxTest_testIntListPopFront : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntListPopFront() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 102, "testIntListPopFront" ) {}
 void runTest() { suite_newCxxTest.testIntListPopFront(); }
} testDescription_suite_newCxxTest_testIntListPopFront;

static class TestDescription_suite_newCxxTest_testIntListPopBack : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntListPopBack() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 116, "testIntListPopBack" ) {}
 void runTest() { suite_newCxxTest.testIntListPopBack(); }
} testDescription_suite_newCxxTest_testIntListPopBack;

static class TestDescription_suite_newCxxTest_testIntListInsertSorted : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntListInsertSorted() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 130, "testIntListInsertSorted" ) {}
 void runTest() { suite_newCxxTest.testIntListInsertSorted(); }
} testDescription_suite_newCxxTest_testIntListInsertSorted;

static class TestDescription_suite_newCxxTest_testIntListInsertAtIndex : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntListInsertAtIndex() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 140, "testIntListInsertAtIndex" ) {}
 void runTest() { suite_newCxxTest.testIntListInsertAtIndex(); }
} testDescription_suite_newCxxTest_testIntListInsertAtIndex;

static class TestDescription_suite_newCxxTest_testIntListRemoveByValue : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntListRemoveByValue() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 151, "testIntListRemoveByValue" ) {}
 void runTest() { suite_newCxxTest.testIntListRemoveByValue(); }
} testDescription_suite_newCxxTest_testIntListRemoveByValue;

static class TestDescription_suite_newCxxTest_testIntListRemoveByIndexAndValue : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntListRemoveByIndexAndValue() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 163, "testIntListRemoveByIndexAndValue" ) {}
 void runTest() { suite_newCxxTest.testIntListRemoveByIndexAndValue(); }
} testDescription_suite_newCxxTest_testIntListRemoveByIndexAndValue;

static class TestDescription_suite_newCxxTest_testIntListFindByValue : public CxxTest::RealTestDescription {
public:
 TestDescription_suite_newCxxTest_testIntListFindByValue() : CxxTest::RealTestDescription( Tests_newCxxTest, suiteDescription_newCxxTest, 175, "testIntListFindByValue" ) {}
 void runTest() { suite_newCxxTest.testIntListFindByValue(); }
} testDescription_suite_newCxxTest_testIntListFindByValue;

#include <cxxtest/Root.cpp>
const char* CxxTest::RealWorldDescription::_worldName = "cxxtest";
