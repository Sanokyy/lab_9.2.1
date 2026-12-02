#include "pch.h"
#include "CppUnitTest.h"
#include <iostream>
#include "C:/Users/Користува/OneDrive/Desktop/AP/9/lab_9.2.1/lab_9.2.1/formula.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

TEST_CLASS(Lab921Tests)
{
public:
    TEST_METHOD(TestFormula)
    {
        double z = Z100 / 100.0;

#if 100 < Z100 && Z100 < 300
        double result = CALCULATE_W(-2.0, 1.0, z);
        Assert::AreEqual(5.5, result, 0.000001);
#elif Z100 > 300
        double result = CALCULATE_W(2.0, 2.0, z);
        Assert::AreEqual(0.0, result, 0.000001);
#endif
    }
};