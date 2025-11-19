//Pointers: Pointer-Based Mini Calculator
#include <iostream>
using namespace std;

int main()
{
	int input1, input2;
	int* pointer1 = &input1;
	int* pointer2 = &input2;

	char operators;

	cout << "Enter Two Numbers: ";
	cin >> input1 >> input2;

	cout << "Enter operator (+, -, *, /): ";
	cin >> operators;

	switch (operators)
	{
		case '+': //Addition
		{
			int sum = *pointer1 + *pointer2;
			cout << "Result: " << sum;
			break;
		}
		case '-': //Subtraction
		{
			int diff = *pointer1 - *pointer2;
			cout << "Result: " << diff;
			break;
		}
		case '*': //Multiplication
		{
			int product = *pointer1 * *pointer2;
			cout << "Result: " << product;
			break;
		}
		case '/': //Division
		{
			int quotient = *pointer1 / *pointer2;
			cout << "Result: " << quotient;
			break;
		}
		default: //Failsafe (invalid input)
		{
			cout << "Invalid Operator";
			break;
		}
	}

	return 0;
}