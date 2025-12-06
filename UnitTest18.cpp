#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab 8. rec/Lab 8. rec.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest27
{
    TEST_CLASS(UnitTest18)
    {
    public:

        TEST_METHOD(TestCountWhileRec)
        {
            Assert::AreEqual(3, countWhileRec("while while while"));
            Assert::AreEqual(0, countWhileRec("no keyword"));
            Assert::AreEqual(1, countWhileRec("awhileb"));
            Assert::AreEqual(3, countWhileRec("whilewhilewhile"));
        }

        TEST_METHOD(TestReplaceWhileRec)
        {
            Assert::AreEqual(string("*** *** ***"), replaceWhileRec("while while while"));
            Assert::AreEqual(string("no keyword"), replaceWhileRec("no keyword"));
            Assert::AreEqual(string("a***b"), replaceWhileRec("awhileb"));
            Assert::AreEqual(string("*********"), replaceWhileRec("whilewhilewhile"));
        }
    };
}
