#include "Position.h"

// Constructeur 1
Position::Position(int ligne, int colonne) 
    : ligne(ligne), colonne(colonne) {
    if (this->estValide()) {
        this->coord = this->getPositionString();
    } else {
        this->coord = "";
    }
}

// Constructeur 2
Position::Position(const std::string& coord) 
    : coord(coord) {
    if (coord.size() == 2) {
        auto [lig, col] = this->getPositionPair();
        this->ligne = lig;
        this->colonne = col;
    } else {
        this->ligne = -1;
        this->colonne = -1;
    }
}

std::string Position::toString() const {
    return this->coord;
}

bool Position::estValide() const {
    if((this->colonne <= 7) && (this->colonne >= 0) && (this->ligne <= 7) && (this->ligne >=0))
        return true;
    else
        return false;
}

// Convertit coord-> (ligne, colonne)
std::pair<int, int> Position::getPositionPair() const {
    int colonne = this->coord[0] - 'a';       // 'a'..'h' -> 0..7
    int ligne = 8 - (this->coord[1] - '0');   // '8'..'1' -> 0..7
    
    return {ligne, colonne};
}

// Convertit (ligne, colonne) -> coord
std::string Position::getPositionString() const {
    char lettre = static_cast<char>('a' + this->colonne);
    char chiffre  = static_cast<char>('0' + (8 - this->ligne));
    
    return std::string{lettre, chiffre};
}