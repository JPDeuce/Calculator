#pragma once
#include <wx/wx.h>

class MainWindow : public wxFrame
{
public:
	MainWindow();

private:
	wxTextCtrl* display;//Text input display

	void OnButtonClick(wxCommandEvent& event);

	wxDECLARE_EVENT_TABLE();//declare event table for mainwindow
};