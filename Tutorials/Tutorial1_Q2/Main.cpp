#include "DentalAppointment.h"
#include <iostream>
using namespace std;

int main()
{
	DentalAppointment appointment("Bob", "Peterson", 21, 29, 6, 2004, 60);

	cout << "Upcoming Appointments:\n" << appointment.DisplayAppointmentDetails() << "\n";
}