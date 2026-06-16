#pragma once

class Temperature {
private:
	float tempKelvin;

public:
	Temperature();

	void setTempKelvin(float);
	void setTempFahrenheit(float);
	void setTempCelcius(float);

	float getTempKelvin();
	float getTempFahrenheit();
	float getTempCelcius();
};
