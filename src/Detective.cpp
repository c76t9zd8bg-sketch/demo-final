#include "Detective.h"
using namespace std;

Detective::Detective(string name, int hours)
    : Character(name, "A private investigator."), hoursLeft(hours), location(0) {}

string Detective::introduce() const { return "Detective " + name + ". " + description; }

// Adds a clue unless it's already in the notebook
bool Detective::addClue(Clue* clue) {
    for (Clue* old : notebook) {
        if (old->getId() == clue->getId()) return false;
    }
    notebook.push_back(clue);
    return true;
}

const vector<Clue*>& Detective::getNotebook() const { return notebook; }

int Detective::getHoursLeft() const { return hoursLeft; }

bool Detective::spendHours(int hours) {
    if (hours > hoursLeft) return false;
    hoursLeft -= hours;
    return true;
}

int Detective::getLocation() const { return location; }
void Detective::moveTo(int newLocation) { location = newLocation; }
