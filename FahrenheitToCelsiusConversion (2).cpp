/** Jim Nedbal
*   Fahrenheit To Celsius Conversion
*	5-2 Assignment: Working With Files
*	4-2024
*/

#include <iostream>
#include <fstream>
using namespace std;

int fahrenheitToCelsius(int fahrenheit) {  // Class to convert fahrenheit to celsius.
	return (fahrenheit - 32) * (5 / 9);

};

int main() {
	ifstream inFS; // input file
	ofstream outFS; // output file
	string cityName; // value for the city's name.
	int cityFTemp; // value for the fahrenheit temperature.
	int cityCTemp; // value for the celsius temperature.


	inFS.open(FahrenheitTemperature.txt); // Open the file so we can read the data.
	if (!inFS.is_open()) { // Just in case the file fails to open.
		cout << "Could not open file FahrenheitTemperature.txt." << endl;
		return 1;
	}

	outFS.open(CelsiusTemperature.txt); // Creating and opening a file to store the new data.
	if (!outFS.is_open()) { // Just in case the file fails to create and open.
		cout << "Could not open file CelsiusTemperature.txt." << endl;
		return 1;
	}

	while (!inFS.eof() && !inFS.fail()) { // read data from inFS file.
		inFS >> cityName;
		inFS >> cityFTemp;

		cityCTemp = fahrenheitToCelsius(cityFTemp); // Call Class to convert fahrenheit to celsius from input cityFTemp and saving it as cityCTemp.

		outFS << cityName << " " << cityCTemp << endl; // Stores new data to the created file.

	}

	// Close both files.
	inFS.close();
	outFS.close();

	return 0;
}