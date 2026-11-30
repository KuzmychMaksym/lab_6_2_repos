#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_6_2/lab_6_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			const int n = 5;
			int a[n] = { 2, 9, 3, 8, 7 };

			int expectedIndex = 2;
			int actualIndex = -1;

			Min(a,n, actualIndex);
			Assert::AreEqual(expectedIndex, actualIndex);
		}
	};
}
