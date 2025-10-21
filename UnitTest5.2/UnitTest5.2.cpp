#include "pch.h"
#include "CppUnitTest.h"
#include "../pr5.2/pr5.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest52
{
	TEST_CLASS(UnitTest52)
	{
	public:
		
        TEST_METHOD(TestMethod1)
        {
           
            double x = 0.0;
            double eps = 1e-9;
            int n = 0;
            double s = 0.0;
            double expected = 0.0;

            
            S(x, eps, n, s);

            
            Assert::AreEqual(expected, s);
        }

        TEST_METHOD(TestMethod2)
        {
            
            double x = 0.5;
            double eps = 1e-9;
            int n = 0;
            double s = 0.0;
            double expected = asin(x); 

            
            S(x, eps, n, s);

            
            Assert::AreEqual(expected, s, eps);
            
        }
	};
}
