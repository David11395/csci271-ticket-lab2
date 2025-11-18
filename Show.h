#ifndef SHOW_H
#define SHOW_H

#include <string> // <-- add this
using namespace std;

struct Show {
private:
    string title;
    string venue;
    int showTime; // e.g., 1930 for 7:30 PM

public:
    // --- Accessors (Getters) ---
    string getTitle() const;
    string getVenue() const;
    int getShowTime() const;

    // --- Mutators (Setters) ---
    void setTitle(string newTitle);
    void setVenue(string newVenue);
    void setShowTime(int newShowTime);
};

#endif