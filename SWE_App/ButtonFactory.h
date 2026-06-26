#pragma once
#include <wx/wx.h>

class ButtonFactory
{
public:
	static wxButton* CreateButton(wxWindow* parent, wxGridSizer* grid, int id, const wxString& label);
};