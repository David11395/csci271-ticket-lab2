#ifndef TICKET_H
#define TICKET_H

#include <string>  // Needed for std::string

struct Ticket {
    std::string section;
    int row;
    int seat;
    double price;
};

#endif // TICKET_H