#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06_1_it/Lab_06_1_it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab061it
{
	TEST_CLASS(UnitTestLab061it)
	{
	public:

		TEST_METHOD(TestSum)
		{
			const int size = 5;
			// -4: парне, в≥д'Їмне (ѕ≤ƒ’ќƒ»“№)
			//  2: парне, додатне (не п≥дходить)
			// -3: непарне (не п≥дходить)
			//  0: парне, <=0 (ѕ≤ƒ’ќƒ»“№)
			// -6: парне, в≥д'Їмне (ѕ≤ƒ’ќƒ»“№)
			int a[size] = { -4, 2, -3, 0, -6 };

			// ќч≥кувана сума: -4 + 0 + (-6) = -10
			int expected_Sum = -10;

			int actual_Sum = Sum(a, size);

			Assert::AreEqual(expected_Sum, actual_Sum);
		}
	};
}