#include "CalculatorProcessor.h"
#include <wx/tokenzr.h>
#include <cmath>
#include <vector>

CalculatorProcessor* CalculatorProcessor::instance = nullptr;

CalculatorProcessor::CalculatorProcessor()
{

}
// Tokenize input string into vector of tokens using space as delimiter
std::vector<wxString> CalculatorProcessor::Tokenize(const wxString& expression)
{
	wxStringTokenizer tokenizer(expression, " ");

	std::vector<wxString> tokens;

	while (tokenizer.HasMoreTokens())
	{
		tokens.push_back(tokenizer.GetNextToken());
	}
	return tokens;
}
// Finds the index of the highest precedence for order of operations
int CalculatorProcessor::FindHighestOperator(const std::vector<wxString>& tokens)
{
	for (size_t i = 0; i < tokens.size(); i++)//checks for trig functions first
	{
		if(tokens[i] == "sin" || tokens[i] == "cos" || tokens[i] == "tan")
		{
			return i;
		}
	}

	for (int i = 0; i < tokens.size(); i++)//checks for multiplication, division, and modulus
	{
		if (tokens[i] == "%" || tokens[i] == "*" || tokens[i] == "/")
		{
			return i;
		}
	}

	for (int i = 0; i < tokens.size(); i++)// checks for add and subtract
	{
		if (tokens[i] == "+" || tokens[i] == "-")
		{
			return i;
		}
	}

	return -1;
}
// Evaluate the operator at the given index and return result
wxString CalculatorProcessor::EvaluateOperator(const std::vector<wxString>& tokens, int opIndex)
{
	if (opIndex < 0 || static_cast<size_t>(opIndex) >= tokens.size())// catch for invalid operator index
	{
		return "Error";
	}

	double left;
	double right;
	double result = 0;
	wxString op = tokens[opIndex];

	if (op == "+" || op == "-" || op == "/" || op == "*" || op == "%")
	{
		if (opIndex == 0 || opIndex >= tokens.size() - 1)//return error if operator is in an invalid position  
		{
			return "Error";
		}
	}

	if (op == "sin" || op == "cos" || op == "tan")// checks for trig functions
	{
		if (opIndex +1 >= tokens.size())//validates value after trig function. Return error if empty  
		{
			return "Error";
		}
		double value;
		if (!tokens[opIndex + 1].ToDouble(&value))
		{
			return "Error";
		}
		if (op == "sin")// evaluates sine 
		{
			result = sin(value);
		}
		else if (op == "cos")//evaluates cosine
		{
			result = cos(value);
		}
		else//evaluates tangent
		{
			result = tan(value);
		}
		return wxString::Format("%g", result);
	}

	if (!tokens[opIndex - 1].ToDouble(&left))// validates value before operator
	{
		return "Error";
	}

	if (!tokens[opIndex + 1].ToDouble(&right))//validates value after operator
	{
		return "Error";
	}

	if(op == "+")//evaluate addition
	{
		result = left + right;
	}

	else if (op == "-")//evaluate subtraction
	{
		result = left - right;
	}

	else if (op == "*")//evaluate multiplication
	{
		result = left * right;
	}

	else if (op == "/")// evaluate division
	{
		if (right == 0)
		{
			return "Error";
		}
		result = left / right;
	}

	else if (op == "%")//evaluates modulus
	{
		if (right == 0)//checks for division by zero
		{
			return "Error";
		}
		if (left != (int)left || right != (int)right)// checks for non integer values
		{
			return "Error";
		}
		result = (int)left % (int)right;
	}
	else
	{
		return "Error";
	}

	return wxString::Format("%g", result);
}
//replaces the operator and values with result 
void CalculatorProcessor::ReplaceOperation(std::vector<wxString>& tokens, int opIndex, const wxString& result)
{
	if (tokens[opIndex] == "sin" || tokens[opIndex] == "cos" || tokens[opIndex] == "tan")//checks for trig functions and replaces with result
	{
		tokens[opIndex] = result;//replaces trig function with result
		tokens.erase(tokens.begin() + opIndex + 1);//removes operand after trig function
		return;
	}
	tokens[opIndex - 1] = result;//replaces left operand with result
	tokens.erase(tokens.begin() + opIndex);//removes operator
	tokens.erase(tokens.begin() + opIndex);//removes right operand
}
//returns singleton instance of CalculatorProcessor
CalculatorProcessor* CalculatorProcessor::GetInstance()
{
	if (instance == nullptr)
	{
		instance = new CalculatorProcessor();
	}

	return instance;
}
//Main function for calculating results
wxString CalculatorProcessor::Calculate(const wxString& expression)
{
	std::vector<wxString> tokens = Tokenize(expression);//tokenize input string

	if (tokens.empty())
	{
		return "";
	}

	if (tokens.size() == 1)// if only one token, validate its a number and return. Return error if not a number
	{
		double value;

		if (tokens[0].ToDouble(&value))
		{
			return tokens[0];
		}
		return "Error";
	}

	while (tokens.size() > 1)//run until only one token remains (final result)
	{
		int index = FindHighestOperator(tokens);//order of operations

		if (index == -1)//catch for no operator found
		{
			return "Error";
		}

		wxString result = EvaluateOperator(tokens, index);// evaluate operator at index

		if (result == "Error")
		{
			return "Error";
		}
		ReplaceOperation(tokens, index, result);//replace operator and operands with result
	}
	return tokens[0];
}