#include "pch.h"
#include "CppUnitTest.h"
#include <stdexcept>
#include "../лр6оіст/лр6оіст.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab5Tests
{
    TEST_CLASS(Lab5Tests)
    {
    public:
        TEST_METHOD(Calculate_XNegative_N6_Returns576)
        {
            Assert::AreEqual(576.0, Calculate(-1, 6), 1e-9);
        }

        TEST_METHOD(Calculate_XNegative_N5_Returns36)
        {
            Assert::AreEqual(36.0, Calculate(-2, 5), 1e-9);
        }

        TEST_METHOD(Calculate_XZero_N5_Returns2021760)
        {
            Assert::AreEqual(2021760.0, Calculate(0, 5), 1e-6);
        }

        TEST_METHOD(Calculate_XZero_N6_Returns468811440)
        {
            Assert::AreEqual(468811440.0, Calculate(0, 6), 1e-3);
        }

        TEST_METHOD(CheckValidParams_N5_NoException)
        {
            checkValidParams(1, 5);
        }

        TEST_METHOD(CheckValidParams_N4_ThrowsException)
        {
            auto f = [] { checkValidParams(1, 4); };
            Assert::ExpectException<std::invalid_argument>(f);
        }

        TEST_METHOD(CheckValidParams_N3_ThrowsException)
        {
            auto f = [] { checkValidParams(1, 3); };
            Assert::ExpectException<std::invalid_argument>(f);
        }
    };
}