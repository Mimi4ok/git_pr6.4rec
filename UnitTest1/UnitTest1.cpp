#include "pch.h"
#include "CppUnitTest.h"
#include "../gitpr6.4rec/gitpr6.4rec.cpp"	


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestSumNegative)
		{
			double arr[] = { -5, 2, -3, 7 };
			double result = sumNegative(arr, 0, 4);
			Assert::AreEqual(-8.0, result);
		}

		TEST_METHOD(TestFindMinMax)
		{
			double arr[] = { 3, -2, 10, 1 };
			int minIdx = 0, maxIdx = 0;

			findMinMaxIndex(arr, 1, 4, minIdx, maxIdx);

			Assert::AreEqual(1, minIdx);
			Assert::AreEqual(2, maxIdx);
		}

		TEST_METHOD(TestProductBetween)
		{
			double arr[] = { 2, 3, 4, 1 };
			int minIdx = 3, maxIdx = 2;
			if (minIdx > maxIdx) swap(minIdx, maxIdx);

			double result = productBetween(arr, minIdx + 1, minIdx, maxIdx);
			Assert::AreEqual(1.0, result);
		}

		TEST_METHOD(TestSortEven)
		{
			double arr[] = { 8, 5, 2, 1, 6 };
			sortEven(arr, 0, 1, 5);
			Assert::AreEqual(2.0, arr[0]);
			Assert::AreEqual(6.0, arr[2]);
			Assert::AreEqual(8.0, arr[4]);
		}
	};
}
