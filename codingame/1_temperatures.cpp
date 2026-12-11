#include <iostream>
#include <vector>
#include <cmath>
#include <climits>
#include <cassert>

// À COMPLÉTER :
// Retourne la température la plus proche de 0 dans le vecteur ts.
// Règles :
// - Si ts est vide, retourner 0.
// - En cas d'égalité (ex: -5 et 5), toujours privilégier le nombre POSITIF (5).
// - Attention aux valeurs extrêmes (ex: INT_MIN).
int computeClosestToZero(const std::vector<int>& ts) {
    // Ton code ici...
    return 0;
}

int main() {
    // Test 1 : Cas nominal
    assert(computeClosestToZero({7, -10, 13, 8, 4, -7, -12, -3, 3, -9, 6, -1, -6, 7}) == -1);
    std::cout << "[OK] Test 1 (Nominal -> -1)\n";

    // Test 2 : Égalité positif vs négatif (priorité au positif)
    assert(computeClosestToZero({-5, -2, 2, 5}) == 2);
    assert(computeClosestToZero({5, -5}) == 5);
    std::cout << "[OK] Test 2 (Égalité -> Positif)\n";

    // Test 3 : Uniquement des négatifs
    assert(computeClosestToZero({-15, -7, -9, -14, -12}) == -7);
    std::cout << "[OK] Test 3 (Uniquement négatifs)\n";

    // Test 4 : Cas limite - Vecteur vide
    assert(computeClosestToZero({}) == 0);
    std::cout << "[OK] Test 4 (Vecteur vide -> 0)\n";

    // Test 5 : Cas limite - Zéro présent et valeurs extrêmes
    assert(computeClosestToZero({-100, 0, 100}) == 0);
    assert(computeClosestToZero({INT_MAX, INT_MIN}) == INT_MAX);
    std::cout << "[OK] Test 5 (Valeurs extrêmes)\n";

    std::cout << "\nTous les tests Temperatures sont passes avec succes !\n";
    return 0;
}
