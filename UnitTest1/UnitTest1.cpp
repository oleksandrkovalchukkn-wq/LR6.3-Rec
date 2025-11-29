#include "pch.h"
#include "CppUnitTest.h"
#include "../LR6.3-Rec/LR6.3-Rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(Swap_Int)
		{
			const int n = 6;
			int a[n] = { 1, 10, 2, 20, 3, 30 };
			int expected[n] = { 10, 1, 20, 2, 30, 3 };

			SwapPairs(a, n, 0);

			for (int i = 0; i < n; i++) 
			{
				Assert::AreEqual(expected[i], a[i]);
			}
		}

		TEST_METHOD(Swap_Double)
		{
			const int n = 4;
			double a[n] = { 0.5, 1.5, 2.5, 3.5 };
			double expected[n] = { 1.5, 0.5, 3.5, 2.5 };

			SwapPairs(a, n, 0);

			for (int i = 0; i < n; i++) 
			{
				Assert::AreEqual(expected[i], a[i]);
			}
		}
	};
}
