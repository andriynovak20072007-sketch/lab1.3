#include "pch.h"
#include "CppUnitTest.h"
#include "../PR1.3/FuzzyNumber.h"
#include "../PR1.3/FuzzyNumber.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest13
{
	TEST_CLASS(UnitTest13)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			FuzzyNumber A, B, result;

			A.Init(10, 2, 3);
			B.Init(5, 1, 2);

			result = A.Subtract(B);

			Assert::AreEqual(5.0, result.Center());
		}
	};
}
