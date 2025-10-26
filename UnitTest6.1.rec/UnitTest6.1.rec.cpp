#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.1.rec/lab6.1.rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest61rec
{
	TEST_CLASS(UnitTest61rec)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int arr[] = { -5, -3, -8, 2, 6, -9, -2, 0, 3, -7 };
			int expected[] = { 0, -3, 0, 2, 6, -9, 0, 0, 3, 0 };
			int size = sizeof(arr) / sizeof(arr[0]);

			replaceNegNot3Rec(arr, size, 0);

			for (int i = 0; i < size; i++)
			{
				Assert::AreEqual(expected[i], arr[i]);
			}
		}
	};
}
