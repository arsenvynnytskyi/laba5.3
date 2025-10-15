#include "pch.h"
#include "CppUnitTest.h"
#include "../5.3/5.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;




namespace test53
{
	TEST_CLASS(test53)
	{
	public:
		
	

		TEST_METHOD(TestMethod1)
		{
		
			double t = s(1);

			

			Assert::AreEqual(94.8439, t, 1e-4);
		}
	};
}
