#include "CppUnitTest.h"
#include <sstream>
#include "../Lab101/Lab101.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

TEST_CLASS(UnitTest101)
{
public:
    TEST_METHOD(CheckResult)
    {
        Student a[] = {{"O",1,CS,5,4,3}, {"P",2,IT,4,3,5},
                       {"K",2,ME,3,5,4}, {"R",1,PI,4,5,4}};
        Assert::AreEqual(2, CountGrade(a, 4, 4));
        Assert::AreEqual(2, CountGood(a, 4));
    }
};
