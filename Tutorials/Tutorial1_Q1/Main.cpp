#include "Temperature.h"
#include <iostream>
using namespace std;

int main()
{
	Temperature temp1;

	temp1.setTempKelvin(100);
	cout << "Current temperature is " << temp1.getTempKelvin() << " Kelvin / "
		<< temp1.getTempFahrenheit() << " Fahrenheit / "
		<< temp1.getTempCelcius() << " Celcius.\n\n";

	temp1.setTempFahrenheit(100);
	cout << "Current temperature is " << temp1.getTempKelvin() << " Kelvin / "
		<< temp1.getTempFahrenheit() << " Fahrenheit / "
		<< temp1.getTempCelcius() << " Celcius.\n\n";

	temp1.setTempCelcius(100);
	cout << "Current temperature is " << temp1.getTempKelvin() << " Kelvin / "
		<< temp1.getTempFahrenheit() << " Fahrenheit / "
		<< temp1.getTempCelcius() << " Celcius.\n\n";

	return 0;
}