#include "pch.h"
#include "CppUnitTest.h"
#include "../main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(CreatingArray)
		{
			bool success = true;
			int a[25];
			createArray(a, 25, 0);

			for (int i = 0; i < 25; i++) {
				if (a[i] < -11 || a[i] > 13) {
					success = false;
					break;
				}
			}
			Assert::IsTrue(success);
		}
		TEST_METHOD(CountingElements)
		{
			// 111
			int a[] = { -5/*-*/, 3/*-*/, -2/*+*/, -4/*-*/, -7/*+*/, 6/*-*/, -1/*-*/, 8/*-*/, -9/*+*/, 10/*-*/ };
			int countResult = count(a, 10, 0);
			Assert::AreEqual(3, countResult);
		}
		TEST_METHOD(SummingElements)
		{
			// -2 + -7 + -9 = -18
			int a[] = { -5/*-*/, 3/*-*/, -2/*+*/, -4/*-*/, -7/*+*/, 6/*-*/, -1/*-*/, 8/*-*/, -9/*+*/, 10/*-*/ };
			int sumResult = sum(a, 10, 0);
			Assert::AreEqual(-18, sumResult);
		}
		TEST_METHOD(ReplacingElements)
		{
			int a[] = { -5, 3, -2, -4, -7, 6, -1, 8, -9, 10 };
			int expected[] = { -5, 3, 0, -4, 0, 6, -1, 8, 0, 10 };
			replace(a, 10, 0);
			for (int i = 0; i < 10; i++) {
				Assert::AreEqual(expected[i], a[i]);
			}
		}
	};
}
