#include <iostream>
#include "Ticket.h"
#include "Show.h"

using namespace std;

// Function to print combined ticket and show info
void printTicketInfo(const Show& show, const Ticket& ticket) {
    cout << "Show: " << show.getTitle() << endl;
    cout << "Venue: " << show.getVenue() << endl;
    cout << "Time: " << show.getShowTime() << endl;
    cout << "Section: " << ticket.section << endl;
    cout << "Row: " << ticket.row << endl;
    cout << "Seat: " << ticket.seat << endl;
    cout << "Price: $" << ticket.price << endl;
}

int main() {
    // Create a Show instance and set its values
    Show myShow;
    myShow.setTitle("Hamlet");
    myShow.setVenue("Grand Theater");
    myShow.setShowTime(2000); // 8:00 PM

    // Create a Ticket instance and set its values
    Ticket myTicket;
    myTicket.section = "Orchestra";
    myTicket.row = 5;
    myTicket.seat = 12;
    myTicket.price = 120.00;

    // Print ticket information
    printTicketInfo(myShow, myTicket);

    return 0;
}