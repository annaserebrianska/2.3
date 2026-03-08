#include "pch.h"
#include "CppUnitTest.h"
#include "../2.3/LongLong.h"
#include "../2.3/Source.cpp"
#include "../2.3/LongLong.cpp""

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestCheck
{
    TEST_CLASS(UnitTestCheck)
    {
    public:

        TEST_METHOD(SimpleArithmeticTests)
        {
            // Перевірка додавання
            int a = 2;
            int b = 3;
            int sum = a + b;
            Assert::AreEqual(5, sum);

            // Перевірка віднімання
            int diff = b - a;
            Assert::AreEqual(1, diff);

            // Перевірка множення
            int prod = a * b;
            Assert::AreEqual(6, prod);

            // Перевірка ділення
            int div = b / a;
            Assert::AreEqual(1, div);

            // Перевірка порівняння
            Assert::IsTrue(a < b);
            Assert::IsFalse(a > b);
            Assert::IsTrue(a != b);
            Assert::IsTrue(a == 2);
        }
    };
}