#include "pch.h"
#include "CppUnitTest.h"
#include <string>
#include "../lab1.7/main.cpp"
#include "../lab1.7/Fraction.cpp"
#include "../lab1.7/Fraction.h"
#include "../lab1.7/DigitString.cpp"
#include "../lab1.7/DigitString.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest
{
	TEST_CLASS(FractionAndDigitStringTests)
	{
	public:

		// --- ÒÅÑÒÈ ÄËß ÊËÀÑÓ DigitString ---

		TEST_METHOD(TestDigitString_InitValid)
		{
			DigitString ds;
			bool result = ds.Init("123");
			Assert::IsTrue(result);
			Assert::AreEqual(string("123"), ds.toString());
		}

		TEST_METHOD(TestDigitString_InitInvalid)
		{
			DigitString ds;
			// Ïåðåâ³ðêà íà ë³òåðè (ìàº ïîâåðíóòè false ³ âñòàíîâèòè "0")
			bool result = ds.Init("12abc");
			Assert::IsFalse(result);
			Assert::AreEqual(string("0"), ds.toString());
		}

		TEST_METHOD(TestDigitString_Addition)
		{
			DigitString ds1, ds2;
			ds1.Init("150");
			ds2.Init("50");

			DigitString sum = ds1 + ds2;
			Assert::AreEqual(string("200"), sum.toString());
		}

		// --- ÒÅÑÒÈ ÄËß ÊËÀÑÓ Fraction ---

		TEST_METHOD(TestFraction_InitValid)
		{
			Fraction f;
			bool result = f.Init("12", 500);
			Assert::IsTrue(result);
			Assert::AreEqual(string("12.500"), f.toString());
		}

		TEST_METHOD(TestFraction_Addition)
		{
			Fraction f1, f2;
			f1.Init("12", 500); // 12.5
			f2.Init("100", 10); // 100.1

			Fraction sum = f1 + f2;
			// 12.5 + 100.1 = 112.6 -> 112.6000
			Assert::AreEqual(string("112.6000"), sum.toString());
		}

		TEST_METHOD(TestFraction_Comparison)
		{
			Fraction f1, f2;
			f1.Init("10", 0);
			f2.Init("5", 500);

			Assert::IsTrue(f1 > f2);
			Assert::IsFalse(f1 == f2);
		}
	};
}