#include "Temperature.h"

Temperature::Temperature()
{
	tempKelvin = 0;
}

void Temperature::setTempKelvin(float temp)
{
	tempKelvin = temp;
}
void Temperature::setTempFahrenheit(float temp)
{
	tempKelvin = (temp - 32) * 5 / 9 + 273.15;
}
void Temperature::setTempCelcius(float temp)
{
	tempKelvin = temp + 273.15;
}

float Temperature::getTempKelvin()
{
	return tempKelvin;
}
float Temperature::getTempFahrenheit()
{
	return (tempKelvin - 273.15) * 9 / 5 + 32;
}
float Temperature::getTempCelcius()
{
	return tempKelvin - 273.15;
}