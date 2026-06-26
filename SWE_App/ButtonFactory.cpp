#include "ButtonFactory.h"
#include "Utilities.h"

wxButton* ButtonFactory::CreateButton(wxWindow* parent, wxGridSizer* grid, int id, const wxString& label)
{
	wxButton* button = new wxButton(parent, id, label);
	grid->Add(button, 1, wxEXPAND);
	return button;
}