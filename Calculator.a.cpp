/*
 * Calculator.cpp
 *
 *  Date: [Enter date]
 *  Author: [Your Name]
 */

#include <iostream>

using namespace std;

int main()//Switched void to int.
{
	char statement[100];
	int op1; // changed ',' to ';'.
	int	op2; // Had to move to its own line and asign op2 to int.
	char operation;
	char answer = 'Y'; // Added ';', and changed "Y" to 'Y'.

		while ((answer == 'y') || (answer == 'Y')) {//Added the ability to use both 'y' and 'Y'.

			cout << "Enter expression" << endl;
			cin >> op1 >> operation >> op2; // swapped op2 and op1.

			if (operation == '+') { // had to replace ';' with '{'. had to change the "" to ''.
				cout << op1 << " + " << op2 << " = " << op1 + op2 << endl;// Had to change one of the '>>' to '<<'.
			} // put in a '}' to close the if statment.
			if (operation == '-') { // had to replace ';' with '{'.
				cout << op1 << " - " << op2 << " = " << op1 - op2 << endl;// Had to change one of the '>>' to '<<'.
			} // put in a '}' to close the if statment.
			if (operation == '*') { // Added '{'.
				cout << op1 << " * " << op2 << " = " << op1 * op2 << endl;// had to change " / " to " * ". 
			} // Aded '}'.
			if (operation == '/') { // Added '{'.
				cout << op1 << " / " << op2 << " = " << op1 / op2 << endl;// had to change " * " to " / ".
			} // Added '}'.

			cout << "Do you wish to evaluate another expression? " << endl;
			cout << "types Y or y for yes and N or n for no." << endl; // added a prompt for how to answer.
			cin >> answer;

			//Added an if statment for 'n' and 'N' answer.
			if ((answer == 'n') || (answer == 'N')) {
				cout << "Program Finished." << endl;
				break;
			}
			// Added a while loop for invalid answers.
			while ((answer != 'y') && (answer != 'Y') && (answer != 'n') && (answer != 'N')) {
				cout << "Invalid answer." << endl;
				cout << "Do you wish to evaluate another expression? " << endl;
				cout << "types Y or y for yes and N or n for no." << endl;
				cin >> answer;
				
				if ((answer == 'n') || (answer == 'N')) {
					cout << "Program Finished." << endl;
					break;
				}
			}
		}
}

