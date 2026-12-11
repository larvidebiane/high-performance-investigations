#include <iostream>
#include <vector>
#include <cassert>

// À COMPLÉTER :
// Trouve le dernier nœud atteint en partant de startNodeId.
// Si le chemin boucle (cycle), renvoie le dernier nœud visité juste avant de retomber sur un nœud déjà vu.
int findNetworkEndpoint(int startNodeId, const std::vector<int>& fromIds, const std::vector<int>& toIds) {
    // Ton code ici...
    return 0;
}

int main() {
    // Test 1 : Chemin linéaire simple (1 -> 2 -> 3 -> 4)
    assert(findNetworkEndpoint(1, {1, 2, 3}, {2, 3, 4}) == 4);
    std::cout << "[OK] Test 1 (Chemin lineaire)\n";

    // Test 2 : Chemin avec cycle (1 -> 2 -> 3 -> 2 -> retourne 3)
    assert(findNetworkEndpoint(1, {1, 2, 3}, {2, 3, 2}) == 3);
    std::cout << "[OK] Test 2 (Detection de cycle)\n";

    // Test 3 : Boucle directe sur soi-même (5 -> 5 -> retourne 5)
    assert(findNetworkEndpoint(5, {5}, {5}) == 5);
    std::cout << "[OK] Test 3 (Auto-boucle)\n";

    // Test 4 : Nœud de départ isolé (aucun lien sortant)
    assert(findNetworkEndpoint(10, {1, 2}, {2, 3}) == 10);
    std::cout << "[OK] Test 4 (Noeud isole)\n";

    // Test 5 : Vecteurs vides
    assert(findNetworkEndpoint(7, {}, {}) == 7);
    std::cout << "[OK] Test 5 (Graphe vide)\n";

    // Test 6 : Grand graphe (teste la complexité O(N) vs O(N^2))
    const int N = 100000;
    std::vector<int> fromIds(N), toIds(N);
    for (int i = 0; i < N; ++i) {
        fromIds[i] = i;
        toIds[i] = i + 1;
    }
    assert(findNetworkEndpoint(0, fromIds, toIds) == N);
    std::cout << "[OK] Test 6 (Performance 100 000 noeuds)\n";

    std::cout << "\nTous les tests sont passes avec succes !\n";
    return 0;
}
