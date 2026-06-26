#include "CppUnitTest.h"
#include "../SWE_App/CalculatorProcessor.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace CalculatorProcessorTests
{
    TEST_CLASS(CalculatorProcessorTests)
    {
    public:

        TEST_METHOD(AdditionTest)
        {
            wxString result = CalculatorProcessor::GetInstance()->Calculate("2 + 2");
            wxString answer = "4";
            Assert::IsTrue(result == answer);
        }
        TEST_METHOD(SubtractionTest)
        {
            wxString result = CalculatorProcessor::GetInstance()->Calculate("10 - 3");
            wxString answer = "7";
            Assert::IsTrue(result == answer);
        }
        TEST_METHOD(MultiplicationTest)
        {
            wxString result = CalculatorProcessor::GetInstance()->Calculate("4 * 5");
            wxString answer = "20";
            Assert::IsTrue(result == answer);
        }
        TEST_METHOD(DivisionTest)
        {
            wxString result = CalculatorProcessor::GetInstance()->Calculate("20 / 4");
            wxString answer = "5";
            Assert::IsTrue(result == answer);
        }
        TEST_METHOD(ModuloTest)
        {
            wxString result = CalculatorProcessor::GetInstance()->Calculate("10 % 3");
            wxString answer = "1";
            Assert::IsTrue(result == answer);
        }
        TEST_METHOD(SinTest)
        {
            wxString result = CalculatorProcessor::GetInstance()->Calculate("sin 5");
            wxString answer = "-0.958924";
            Assert::IsTrue(result == answer);
        }
        TEST_METHOD(CosTest)
        {
            wxString result = CalculatorProcessor::GetInstance()->Calculate("cos 1");
            wxString answer = "0.540302";
            Assert::IsTrue(result == answer);
        }
        TEST_METHOD(TanTest)
        {
            wxString result = CalculatorProcessor::GetInstance()->Calculate("tan 1");
            wxString answer = "1.55741";
            Assert::IsTrue(result == answer);
        }
        TEST_METHOD(OrderOfOperationsTest1)
        {
            wxString result = CalculatorProcessor::GetInstance()->Calculate("2 + 3 * 4");
            wxString answer = "14";
            Assert::IsTrue(result == answer);
        }
        TEST_METHOD(OrderOfOperationsTest2)
        {
            wxString result = CalculatorProcessor::GetInstance()->Calculate("10 - 6 / 2");
            wxString answer = "7";
            Assert::IsTrue(result == answer);
        }
    };
}