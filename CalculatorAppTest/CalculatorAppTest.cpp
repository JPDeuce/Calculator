#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace CalculatorAppTest
{
	TEST_CLASS(CalculatorAppTest)
	{
	public:
		
		TEST_METHOD(Sanity)
		{
			Assert::AreEqual(true, true);
		}
	};
}
