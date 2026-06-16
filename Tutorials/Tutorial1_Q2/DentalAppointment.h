#pragma once
#include "Person.h"
#include "Date.h"

class DentalAppointment
{
private:
	Person person;
	Date date;
	int durationMinutes;

public:
	DentalAppointment(string, string, int, int, int, int, int);

	string DisplayAppointmentDetails();
};