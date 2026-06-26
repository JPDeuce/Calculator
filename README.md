# Calculator V1.1.0

## What this is

This is a calculator made in C++ using wxWidgets.

It provides a graphical interface with buttons and a text box where expressions can be entered and evaluated using the "=" button.

This project was created for a class lab focused on GUI development, event handling, code refactoring, and expression parsing.

---

## What's new in V1.1.0

### Button Factory

Button creation has been refactored into a dedicated ButtonFactory class.

This removes repetitive button creation code from the main window and centralizes button initialization into a single location.

### Calculator Processor Singleton

All expression parsing and calculation logic has been moved into a CalculatorProcessor singleton.

The UI is now separated from the calculation engine, making the code easier to maintain and extend.

### Order of Operations

The calculator now evaluates expressions using operator precedence:

1. sin / cos / tan
2. % * /
3. * -

Examples:

2 + 3 * 4 = 14

sin 5 + 2 = 1.04108

5 + cos 1 * 3 = 6.62091

---

## What it can do

### Basic math

Supports:

* addition (+)
* subtraction (-)
* multiplication (*)
* division (/)
* modulo (%)

Examples:

5 + 2

10 / 2

7 % 3

---

### Trigonometric functions

Supports:

* sin
* cos
* tan

Examples:

sin 5

cos 3.14

tan 1

Trig functions can also be used inside larger expressions:

sin 5 + 2

5 + cos 1 * 3

sin 5 + cos 1

---

### Multiple Operations

Expressions containing multiple operators are supported and evaluated according to precedence rules.

Examples:

2 + 3 * 4

10 - 2 * 3

20 / 5 + 7

---

### Buttons

* Numbers (0–9)
* Operators (+ - * / %)
* sin / cos / tan
* Clear (C)
* Backspace (<-)
* Equals (=)
* +/- button

---

## Error Handling

The calculator attempts to safely handle invalid input without crashing.

Examples:

* Empty expressions
* Invalid operators
* Incomplete expressions
* Divide by zero
* Modulo by zero
* Invalid trig expressions

Most invalid expressions return:

Error

instead of causing the application to crash.

---

## Known Issues / Limitations

### No Parentheses Support

Parentheses are not currently implemented.

Examples:

(2 + 3) * 4

sin(5)

are not supported.

### Double Minus Entry

Unary negation is supported through the +/- button.

Example:

2 - -2

works correctly when the second value is created using the +/- button.

However:

2 - - 2

(using the subtraction button twice)

is not currently supported.

### Modulo Restrictions

Modulo only works with whole numbers.

Examples:

7 % 3

works

5.5 % 2

returns an error.

### Basic Error Messages

Most invalid input currently returns a generic:

Error

message rather than a detailed explanation.

---

## Future Improvements

* Parentheses support
* Full Shunting Yard implementation
* More advanced mathematical functions
* Improved error messages
* Keyboard input support
* Memory functions
* Additional calculator modes

---

## Version

V1.1.0 – Added Button Factory refactor, Calculator Processor singleton, complex expression evaluation, operator precedence, and improved error handling.

## Version History

### V1.1.0
- Refactored button creation into a ButtonFactory class
- Implemented CalculatorProcessor singleton
- Added support for multi-operation expressions
- Added operator precedence support
  - sin/cos/tan
  - %, *, /
  - +, -
- Added support for trig functions inside larger expressions
- Improved expression parsing and validation
- Expanded error handling for invalid expressions

### V1.0.0
- Initial calculator UI using wxWidgets
- Event table implementation
- Basic arithmetic operations
- Basic sin/cos/tan support
- Clear, backspace, equals, and +/- functionality
