#include "Magazine.h"

Magazine::Magazine(std::string t, double p, std::string m, int i)
    : PrintedMedia(t, p), month(m), issueNum(i) {}

void Magazine::printDetails() {
    std::cout << "Type: MAGAZINE\n";
    std::cout << "Title: " << title << "\n";
    std::cout << "Price: $" << price << "\n";
    std::cout << "Month: " << month << "\n";
    std::cout << "Issue: " << issueNum << "\n";
    std::cout << "---------------------\n";
}
