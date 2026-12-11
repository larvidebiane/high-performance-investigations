#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <cassert>

// À COMPLÉTER (Classique CodinGame "The Gift") :
// N participants veulent offrir un cadeau de coût 'price'.
// Chaque participant i a un budget maximal budgets[i].
// Règles :
// - Si la somme des budgets < price, retourner un vecteur vide {} (impossible).
// - Sinon, répartir le coût le plus équitablement possible et retourner les contributions triées par ordre croissant.
// - Ex: price = 100, budgets = {40, 40, 40} -> {33, 33, 34}
// - Ex: price = 100, budgets = {10, 100, 100} -> {10, 45, 45}
// - Attention à l'overflow sur la somme des budgets (utiliser long long) !
std::vector<int> solveGiftShare(int price, std::vector<int> budgets) {
    // Ton code ici...
    return {};
}

int main() {
    // Test 1 : Partage équitable avec reste
    assert((solveGiftShare(100, {40, 40, 40}) == std::vector<int>{33, 33, 34}));
    std::cout << "[OK] Test 1 (100 avec {40, 40, 40})\n";

    // Test 2 : Un participant plafonné par son budget
    assert((solveGiftShare(100, {100, 10, 100}) == std::vector<int>{10, 45, 45}));
    std::cout << "[OK] Test 2 (Plafonnement budget)\n";

    // Test 3 : Budget total insuffisant -> vecteur vide
    assert((solveGiftShare(100, {20, 30, 40}) == std::vector<int>{}));
    std::cout << "[OK] Test 3 (Impossible -> vecteur vide)\n";

    // Test 4 : Budget exact
    assert((solveGiftShare(90, {40, 20, 30}) == std::vector<int>{20, 30, 40}));
    std::cout << "[OK] Test 4 (Budget exact)\n";

    // Test 5 : Prix à 0 ou budgets énormes (test overflow)
    assert((solveGiftShare(0, {10, 20}) == std::vector<int>{0, 0}));
    assert((solveGiftShare(100, {2000000000, 2000000000}) == std::vector<int>{50, 50}));
    std::cout << "[OK] Test 5 (Cas limites & overflow)\n";

    std::cout << "\nTous les tests The Gift sont passes avec succes !\n";
    return 0;
}
