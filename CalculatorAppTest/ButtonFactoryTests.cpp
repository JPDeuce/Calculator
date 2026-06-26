#include "CppUnitTest.h"
#include "../SWE_App/ButtonFactory.h"
#include "../SWE_App/Utilities.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace ButtonFactoryTests
{
    TEST_CLASS(ButtonFactoryTests)
    {
    public:

        TEST_METHOD(CreateAddButtonLabelTest)
        {
            wxFrame* frame = new wxFrame(nullptr,wxID_ANY,"Test");
            wxGridSizer* grid = new wxGridSizer(1, 1, 0, 0);
            wxButton* button = ButtonFactory::CreateButton(frame,grid,ID_PLU,"+");

            wxString result = button->GetLabel();
            wxString expected = "+";

            Assert::IsTrue(result == expected);

            delete frame;
        }
        TEST_METHOD(CreateSubtractButtonLabelTest)
        {
            wxFrame* frame = new wxFrame(nullptr, wxID_ANY, "Test");
            wxGridSizer* grid = new wxGridSizer(1, 1, 0, 0);
            wxButton* button = ButtonFactory::CreateButton(frame, grid, ID_SUB, "-");

            wxString result = button->GetLabel();
            wxString expected = "-";

            Assert::IsTrue(result == expected);

            delete frame;
        }
        TEST_METHOD(CreateMultiplyButtonLabelTest)
        {
            wxFrame* frame = new wxFrame(nullptr, wxID_ANY, "Test");
            wxGridSizer* grid = new wxGridSizer(1, 1, 0, 0);
            wxButton* button = ButtonFactory::CreateButton(frame, grid, ID_MULT, "*");

            wxString result = button->GetLabel();
            wxString expected = "*";

            Assert::IsTrue(result == expected);

            delete frame;
        }
        TEST_METHOD(CreateDivideButtonLabelTest)
        {
            wxFrame* frame = new wxFrame(nullptr, wxID_ANY, "Test");
            wxGridSizer* grid = new wxGridSizer(1, 1, 0, 0);
            wxButton* button = ButtonFactory::CreateButton(frame, grid, ID_DIV, "/");

            wxString result = button->GetLabel();
            wxString expected = "/";

            Assert::IsTrue(result == expected);

            delete frame;
        }
        TEST_METHOD(CreateDecimalButtonLabelTest)
        {
            wxFrame* frame = new wxFrame(nullptr, wxID_ANY, "Test");
            wxGridSizer* grid = new wxGridSizer(1, 1, 0, 0);
            wxButton* button = ButtonFactory::CreateButton(frame, grid, ID_DEC, ".");

            wxString result = button->GetLabel();
            wxString expected = ".";

            Assert::IsTrue(result == expected);

            delete frame;
        }
        TEST_METHOD(CreateAddButtonIDTest)
        {
            wxFrame* frame = new wxFrame(nullptr, wxID_ANY, "Test");
            wxGridSizer* grid = new wxGridSizer(1, 1, 0, 0);
            wxButton* button = ButtonFactory::CreateButton(frame, grid, ID_PLU, "+");

            int result = button->GetId();
            int expected = ID_PLU;

            Assert::AreEqual(result, expected);

            delete frame;
        }
        TEST_METHOD(CreateSubtractButtonIDTest)
        {
            wxFrame* frame = new wxFrame(nullptr, wxID_ANY, "Test");
            wxGridSizer* grid = new wxGridSizer(1, 1, 0, 0);
            wxButton* button = ButtonFactory::CreateButton(frame, grid, ID_SUB, "-");

            int result = button->GetId();
            int expected = ID_SUB;

            Assert::AreEqual(result, expected);

            delete frame;
        }
        TEST_METHOD(CreateMultiplicationButtonIDTest)
        {
            wxFrame* frame = new wxFrame(nullptr, wxID_ANY, "Test");
            wxGridSizer* grid = new wxGridSizer(1, 1, 0, 0);
            wxButton* button = ButtonFactory::CreateButton(frame, grid, ID_MULT, "*");

            int result = button->GetId();
            int expected = ID_MULT;

            Assert::AreEqual(result, expected);

            delete frame;
        }
        TEST_METHOD(CreateDivisionButtonIDTest)
        {
            wxFrame* frame = new wxFrame(nullptr, wxID_ANY, "Test");
            wxGridSizer* grid = new wxGridSizer(1, 1, 0, 0);
            wxButton* button = ButtonFactory::CreateButton(frame, grid, ID_DIV, "/");

            int result = button->GetId();
            int expected = ID_DIV;

            Assert::AreEqual(result, expected);

            delete frame;
        }
        TEST_METHOD(CreateDecimalButtonIDTest)
        {
            wxFrame* frame = new wxFrame(nullptr, wxID_ANY, "Test");
            wxGridSizer* grid = new wxGridSizer(1, 1, 0, 0);
            wxButton* button = ButtonFactory::CreateButton(frame, grid, ID_DEC, ".");

            int result = button->GetId();
            int expected = ID_DEC;

            Assert::AreEqual(result, expected);

            delete frame;
        }
    };
}