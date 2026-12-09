#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_12.1.C++/BinFile.cpp"  

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			// числа, які можуть бути значеннями cos x
			Assert::IsTrue(IsCosValue(-1));
			Assert::IsTrue(IsCosValue(0));
			Assert::IsTrue(IsCosValue(1));

			// числа, які не можуть бути значеннями cos x
			Assert::IsFalse(IsCosValue(2));
			Assert::IsFalse(IsCosValue(-2));
			Assert::IsFalse(IsCosValue(100));
		}
	};
}
