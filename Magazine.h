#ifndef MAGAZINE_H
#define MAGAZINE_H

#include "PrintedMedia.h"
#include <string>
#include <iostream>

class Magazine : public PrintedMedia {
private:
    std::string month;
    int issueNum;

public:
    // Constructor: title, price, month, issueNum
    Magazine(std::string t, double p, std::string m, int i);

    // Override printDetails() to display magazine info
    void printDetails() override;
};

#endif