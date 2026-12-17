#ifndef POSITION_H
#define POSITION_H

#include <string>
#include <utility> //pair

// Une case de l'échiquier.
// Convention : colonne 0 = a ... colonne 7 = h
//              ligne 0 = rangée 1 (côté Blancs) ... ligne 7 = rangée 8
class Position {
private:
    int colonne;
    int ligne;

    // Fonction d'aide interne
    static std::pair<int, int> convertir(const std::string& coord);

public:
    Position(int colonne, int ligne);
    Position(const std::string& coord);

    int getColonne() const;
    int getLigne() const;

    bool estValide() const;
    std::string toString() const;
};

#endif