#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_1.3/Fraction.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestFraction
{
	TEST_CLASS(UnitTestFraction)
	{
	public:
		
        TEST_METHOD(Init_Test)
        {
            Fraction f;
            f.Init(5, 2500);
            Assert::AreEqual(5L, f.getWhole());
            Assert::AreEqual((unsigned short)2500, f.getFrac());
        }

        TEST_METHOD(Subtract_OneParam_Test)
        {
            Fraction a, b, res;
            a.Init(10, 5000);
            b.Init(8, 2500);

            res = a.Subtract(b);
            Assert::AreEqual(2L, res.getWhole());
            Assert::AreEqual((unsigned short)2500, res.getFrac());
        }

        TEST_METHOD(Subtract_Static_Test)
        {
            Fraction a, b, res;
            a.Init(6, 7500);
            b.Init(2, 2500);

            res = Fraction::SubtractStatic(a, b);
            Assert::AreEqual(4L, res.getWhole());
            Assert::AreEqual((unsigned short)5000, res.getFrac());
        }

        TEST_METHOD(Comparison_Test)
        {
            Fraction a, b;
            a.Init(5, 5000);
            b.Init(3, 7500);

            Assert::IsTrue(a > b);
            Assert::IsFalse(a < b);
            Assert::IsFalse(a == b);
        }
	};
}
