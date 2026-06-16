#include <iostream>
#include "JobBid.h"
using namespace std;

JobBid::JobBid()
{
    bidNumber = 0;
    quotedPrice = 0.0;
}

istream& operator>>(istream& input, JobBid& job) 
{
    cout << "Enter bid number: ";
    input >> job.bidNumber;
    cout << "Enter bid price: ";
    input >> job.quotedPrice;

    return input;
}

ostream& operator<<(ostream& output, const JobBid& job)
{
    output << "Bid Number: " << job.bidNumber << " | Quoted Price: RM" << job.quotedPrice << endl;

    return output;
}

bool JobBid::operator<(const JobBid& job)
{
    if (quotedPrice < job.quotedPrice)
        return true;
    return false;
}