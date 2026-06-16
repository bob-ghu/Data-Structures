#include "DentalAppointment.h"
#include <string>
using namespace std;

DentalAppointment::DentalAppointment(string fname, string lname, int age, int day, int month, int year, int duration)
{
	person = Person(fname, lname, age);
	date = Date(day, month, year);
	durationMinutes = duration;
}

string DentalAppointment::DisplayAppointmentDetails()
{
	return person.DisplayPersonInfo() 
		+ "\nDate: " + date.DisplayDate() + "\nDuration: " 
		+ to_string(durationMinutes) + " minutes";
}