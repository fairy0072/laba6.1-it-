#include "pch.h"
#include "CppUnitTest.h"
#include "../laba 6.1/laba 6.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int arr[6] = { -4, 7, 0, -3, -8, 10 };

			int count = Count(arr, 6);
			int sum = Sum(arr, 6);

			Assert::AreEqual(3, count);   // -4, 0, -8
			Assert::AreEqual(-12, sum);   // -4 + 0 + (-8)

			Replace(arr, 6);

			int expected[6] = { 0, 7, 0, -3, 0, 10 };

			for (int i = 0; i < 6; i++)
				Assert::AreEqual(expected[i], arr[i]);
		}
	};
}
