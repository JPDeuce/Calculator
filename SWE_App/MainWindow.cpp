#include "MainWindow.h"
#include <wx/sizer.h>
#include "Utilities.h"
#include <wx/tokenzr.h>
#include <cmath>
#include "ButtonFactory.h"
#include "CalculatorProcessor.h"

wxBEGIN_EVENT_TABLE(MainWindow, wxFrame)
	EVT_COMMAND_RANGE(ID_SIN, ID_EQL, wxEVT_BUTTON, MainWindow::OnButtonClick)//Event table for all button clicks
wxEND_EVENT_TABLE()

MainWindow::MainWindow() : wxFrame(nullptr, wxID_ANY, "Calculator", wxDefaultPosition, wxSize(500, 500))
{
	display = new wxTextCtrl(this, wxID_ANY, "", wxDefaultPosition, wxSize(-1, 60), wxTE_RIGHT); //Text display for input
	display->SetFont(wxFont(24, wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL));

	//sizer for main window and button grid
	wxBoxSizer* mainSizer = new wxBoxSizer(wxVERTICAL);//main window sizer
	wxGridSizer* buttonGrid = new wxGridSizer(6, 4, 5, 5);//button grid sizer
	//buttons top row
	ButtonFactory::CreateButton(this, buttonGrid, ID_SIN, "sin");//sin button
	ButtonFactory::CreateButton(this, buttonGrid, ID_COS, "cos");//cos button
	ButtonFactory::CreateButton(this, buttonGrid, ID_TAN, "tan");//tan button
	ButtonFactory::CreateButton(this, buttonGrid, ID_MOD, "%");//mod button
	//buttons second row
	ButtonFactory::CreateButton(this, buttonGrid, ID_7, "7");//7 button
	ButtonFactory::CreateButton(this, buttonGrid, ID_8, "8");//8 button
	ButtonFactory::CreateButton(this, buttonGrid, ID_9, "9");//9 button
	ButtonFactory::CreateButton(this, buttonGrid, ID_DIV, "/");//divide button
	//buttons third row
	ButtonFactory::CreateButton(this, buttonGrid, ID_4, "4");//4 button
	ButtonFactory::CreateButton(this, buttonGrid, ID_5, "5");//5 button
	ButtonFactory::CreateButton(this, buttonGrid, ID_6, "6");//6 button
	ButtonFactory::CreateButton(this, buttonGrid, ID_MULT, "*");//multiply button
	//buttons fourth row
	ButtonFactory::CreateButton(this, buttonGrid, ID_1, "1");//1 button
	ButtonFactory::CreateButton(this, buttonGrid, ID_2, "2");//2 button
	ButtonFactory::CreateButton(this, buttonGrid, ID_3, "3");//3 button
	ButtonFactory::CreateButton(this, buttonGrid, ID_SUB, "-");//subtract button
	//buttons fifth row
	ButtonFactory::CreateButton(this, buttonGrid, ID_NEG, "+/-");//negative button
	ButtonFactory::CreateButton(this, buttonGrid, ID_0, "0");//0 button
	ButtonFactory::CreateButton(this, buttonGrid, ID_DEC, ".");//decimal button
	ButtonFactory::CreateButton(this, buttonGrid, ID_PLU, "+");//add button
	//buttons sixth row
	ButtonFactory::CreateButton(this, buttonGrid, ID_CLR, "C");//clear button
	ButtonFactory::CreateButton(this, buttonGrid, ID_BAK, "<-");//back button
	ButtonFactory::CreateButton(this, buttonGrid, ID_BLA, "");//blank button
	ButtonFactory::CreateButton(this, buttonGrid, ID_EQL, "=");//equal button
	//adds display and button grid 
	mainSizer->Add(display, 0, wxEXPAND | wxALL, 5);
	mainSizer->Add(buttonGrid, 1, wxEXPAND | wxALL, 5);
	SetSizer(mainSizer);
}

void MainWindow::OnButtonClick(wxCommandEvent& event)//Event handler for button clicks
{
	wxButton* button = dynamic_cast<wxButton*>(event.GetEventObject());
	if (button == nullptr)
	{
		return;
	}

	wxString label = button->GetLabel();

	switch (button->GetId())
	{
	case ID_CLR:
		display->Clear();
		break;

	case ID_BAK:
	{
		wxString text = display->GetValue();

		if (!text.IsEmpty())
		{
			text.RemoveLast();
			display->SetValue(text);
		}
		break;
	}

	case ID_EQL:
	{
		wxString result = CalculatorProcessor::GetInstance()->Calculate(display->GetValue());
		display->SetValue(result);
		break;
	}

	case ID_NEG:
	{
		wxString text = display->GetValue();

		if (text.IsEmpty())
		{
			break;
		}
		int lastSpace = text.find_last_of(' ');

		wxString lastToken;

		if(lastSpace == wxNOT_FOUND)
		{
			lastToken = text;
		}
		else
		{
			lastToken = text.Mid(lastSpace + 1);
		}
		if (lastToken.StartsWith("-"))
		{
			lastToken = lastToken.Mid(1);
		}
		else
		{
			lastToken = "-" + lastToken;
		}
		if (lastSpace == wxNOT_FOUND)
		{
			text = lastToken;
		}
		else
		{
			text = text.Left(lastSpace + 1) + lastToken;
		}
		display->SetValue(text);
		break;
	}

	case ID_BLA:
		break;

	default:
		if (label == "+" || label == "-" || label == "*" || label == "/" || label == "%")
		{
			display->AppendText(" " + label + " ");
		}
		else if (label == "sin" || label == "cos" || label == "tan")
		{
			display->AppendText(label + " ");
		}
		else
		{
			display->AppendText(label);
		}
		break;
	}
}