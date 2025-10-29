#include "pch.h"
#include "CppUnitTest.h"
#include "../../lab_6_2_rec/lab_6_2_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            int check = 0;
            int sum = 0;
            int t[5] = { 1, 2, 3, 4, 5 };

            Procces_a1(t, 5, 0);
            Procces_a2(t, 5, 0, 0);

            for (int i = 0; i < 5; i++) {
                if (t[i] > t[i + 1])
                    ++check;

            }

            Assert::AreEqual(check, 5);

        }
    };
}
