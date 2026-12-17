#include "Position.h"

// Constructeur 1 : à partir de deux entiers
Position::Position(int colonne, int ligne)
    : colonne(colonne), ligne(ligne) {
    if (!estValide()) {
        this->colonne = -1;
        this->ligne = -1;
    }
}

// Constructeur 2 : à partir d'une chaîne comme "e4"
Position::Position(const std::string& coord)
    : colonne(-1), ligne(-1) {
    if (coord.size() == 2) {
        auto [col, lig] = convertir(coord);
        colonne = col;
        ligne = lig;
        if (!estValide()) {
            colonne = -1;
            ligne = -1;
        }
    }
}

int Position::getColonne() const {
    return colonne;
}

int Position::getLigne() const {
    return ligne;
}

bool Position::estValide() const {
    return colonne >= 0 && colonne <= 7 && ligne >= 0 && ligne <= 7;
}

std::string Position::toString() const {
    if (!estValide()) {
        return "??";
    }
    char lettre  = static_cast<char>('a' + colonne);   // 0 -> 'a', 4 -> 'e'
    char chiffre = static_cast<char>('1' + ligne);     // 0 -> '1', 3 -> '4'
    return std::string{lettre, chiffre};
}

// "e4" -> (colonne 4, ligne 3)
std::pair<int, int> Position::convertir(const std::string& coord) {
    int col = coord[0] - 'a';   // 'a'..'h' -> 0..7
    int lig = coord[1] - '1';   // '1'..'8' -> 0..7
    return {col, lig};
}