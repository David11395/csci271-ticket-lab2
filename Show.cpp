#include "Show.h"
#include <string> // <-- add this

string Show::getTitle() const {
    return title;
}

string Show::getVenue() const {
    return venue;
}

int Show::getShowTime() const {
    return showTime;
}

void Show::setTitle(string newTitle) {
    title = newTitle;
}

void Show::setVenue(string newVenue) {
    venue = newVenue;
}

void Show::setShowTime(int newShowTime) {
    showTime = newShowTime;
}