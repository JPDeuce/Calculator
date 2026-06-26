#include "CalculatorApp.h"
#include "MainWindow.h"

wxIMPLEMENT_APP(CalculatorApp);

bool CalculatorApp::OnInit()
{
	MainWindow* window = new MainWindow();
	window->Show();

	return true;
}
