#include <iostream>
#include "Position.h"

int main() {
    Position p1(4, 3);
    Position p2("e1");
    Position p3("z9");
    Position p4(8, 0);

    std::cout << p1.toString() << " : " << p1.estValide() << '\n';  // e4 : 1
    std::cout << p2.toString() << " : " << p2.estValide() << '\n';  // e1 : 1
    std::cout << p3.toString() << " : " << p3.estValide() << '\n';  // ?? : 0
    std::cout << p4.toString() << " : " << p4.estValide() << '\n';  // ?? : 0
    return 0;
}