#include "pch.h"
#include "CppUnitTest.h"
#include <sstream>

#define UNIT_TEST

#include "C:/Users/Користува/OneDrive/Desktop/AP/11/lab_11.1_C++/lab_11.1_C++/lab_11.1_C++.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab11CPP
{
    TEST_CLASS(ThirdCommaTests)
    {
    public:

        TEST_METHOD(FindThirdComma)
        {
            istringstream text("a,b\nc,d,e\n");

            int line = 0;
            int position = 0;

            bool result = findThirdComma(text, line, position);

            Assert::IsTrue(result);
            Assert::AreEqual(2, line);
            Assert::AreEqual(4, position);
        }
    };
}