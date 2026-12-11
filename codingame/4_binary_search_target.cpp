#include <iostream>
#include <vector>
#include <cassert>

// À COMPLÉTER (Classique recherche dichotomique / Shadows of the Knight) :
// Recherche l'indice de 'target' dans un vecteur trié par ordre croissant en O(log N).
// Règles :
// - Retourner l'indice de 'target' s'il existe, sinon -1.
// - Attention au calcul du milieu sans overflow : low + (high - low) / 2.
// - Attention aux bornes pour ne pas faire de boucle infinie !
int binarySearchIndex(const std::vector<int>& sortedArr, int target) {
    // Ton code ici...
    return -1;
}

int main() {
    // Test 1 : Élément présent au milieu, début et fin
    std::vector<int> arr = {-10, -3, 0, 5, 9, 12, 42, 100};
    assert(binarySearchIndex(arr, 9) == 4);
    assert(binarySearchIndex(arr, -10) == 0);
    assert(binarySearchIndex(arr, 100) == 7);
    std::cout << "[OK] Test 1 (Éléments présents)\n";

    // Test 2 : Élément absent (entre deux valeurs, trop petit, trop grand)
    assert(binarySearchIndex(arr, 6) == -1);
    assert(binarySearchIndex(arr, -50) == -1);
    assert(binarySearchIndex(arr, 999) == -1);
    std::cout << "[OK] Test 2 (Éléments absents)\n";

    // Test 3 : Cas limite - Tableau à 1 ou 2 éléments
    assert(binarySearchIndex({5}, 5) == 0);
    assert(binarySearchIndex({5}, 3) == -1);
    assert(binarySearchIndex({2, 8}, 8) == 1);
    std::cout << "[OK] Test 3 (Tailles 1 et 2)\n";

    // Test 4 : Cas limite - Tableau vide
    assert(binarySearchIndex({}, 42) == -1);
    std::cout << "[OK] Test 4 (Tableau vide)\n";

    std::cout << "\nTous les tests Binary Search sont passes avec succes !\n";
    return 0;
}
