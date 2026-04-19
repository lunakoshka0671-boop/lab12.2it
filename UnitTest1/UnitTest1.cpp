#include "pch.h"
#include "CppUnitTest.h"
#include "../lab12.2it/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace IterTests
{
    TEST_CLASS(IterTests)
    {
    public:

        TEST_METHOD(TestSumPositiveIter)
        {
            Node* first = nullptr;
            Node* last = nullptr;

            int a[] = { 7, -3, 0, 12, -8, 5, -1, 9 };
            int n = sizeof(a) / sizeof(a[0]);

            BuildList(first, last, a, n);

            int actual = SumPositiveIter(first);
            int expected = 33;

            Assert::AreEqual(expected, actual);

            DestroyList(first);
            last = nullptr;
        }

        TEST_METHOD(TestSumPositiveIter_AllNegative)
        {
            Node* first = nullptr;
            Node* last = nullptr;

            int a[] = { -4, -7, -1, -9 };
            int n = sizeof(a) / sizeof(a[0]);

            BuildList(first, last, a, n);

            int actual = SumPositiveIter(first);
            int expected = 0;

            Assert::AreEqual(expected, actual);

            DestroyList(first);
            last = nullptr;
        }

        TEST_METHOD(TestSumPositiveIter_EmptyList)
        {
            Node* first = nullptr;

            int actual = SumPositiveIter(first);
            int expected = 0;

            Assert::AreEqual(expected, actual);
        }
    };
}
