#include <iostream>

#include "Couleur.h"
#include "Position.h"

int main()
{
    Couleur couleur = Couleur::blanc;
    
    switch(couleur)
    {
        case Couleur::blanc  : std::cout << "blanc\n";   break;
        case Couleur::noir: std::cout << "noir\n"; break;
    }

    Position p1(4, 3);
    Position p2("e1");
    Position p3("z9");


    std::cout << p1.toString() << " : " << p1.getPositionString() << " : " << p1.estValide() << '\n'; // e4 : 1
    std::cout << p2.toString() << " : " << p2.getPositionString() << " : " << p2.estValide() << '\n'; // e4 : 1
    std::cout << p3.toString() << " : " << p3.getPositionString() << " : " << p3.estValide() << '\n'; // z9 : 0

    return 0;

}