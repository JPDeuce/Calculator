#pragma once
#include <wx/wx.h>
#include <vector>

class CalculatorProcessor
{
public:
	static CalculatorProcessor* GetInstance();

	wxString Calculate(const wxString& expression);

private:
	CalculatorProcessor();

	static CalculatorProcessor* instance;

	std::vector<wxString> Tokenize(const wxString& expression);

	int FindHighestOperator(const std::vector<wxString>& tokens);

	wxString EvaluateOperator(const std::vector<wxString>& tokens, int opIndex);

	void ReplaceOperation(std::vector<wxString>& tokens, int opIndex, const wxString& result);
};