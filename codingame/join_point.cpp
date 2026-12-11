#include <iostream>
#include <cassert>
#include <string>
#include <unordered_set>

using namespace std;

// À COMPLÉTER :
// Calcule le point de jonction de deux séquences s1 et s2.
// Chaque terme suivant est égal au terme courant + la somme de ses chiffres (ex: 41 -> 41 + 4 + 1 = 46).
// Les séquences sont garanties de converger.

long long nextValue(long long value) {
    long long sum = value;
    while (value > 0 ) {
        sum += value % 10;
        value /= 10;
    }
    return sum;
}

long long computeJoinPoint(int s1, int s2) {
    if (s1 == s2 ) {
        return s1;
    }

    long long join_point = s1;
    long long last_s1 = s1;
    long long last_s2 = s2;

    unordered_set<long long> set1 = {last_s1};
    unordered_set<long long> set2 = {last_s2};


    while (true) {
        auto p1 =  set1.insert(nextValue(last_s1));
        auto p2 =  set2.insert(nextValue(last_s2));

        if (set1.find(*p2.first) != set1.end()) {
            join_point = *p2.first;
            break;
        }
        if (set2.find(*p1.first) != set2.end()) {
            join_point = *p1.first;
            break;
        }

        last_s1 = *p1.first;
        last_s2 = *p2.first;
    }

    return join_point;
}

int main() {

    // Test 1 : Exemple classique (41 -> 46 -> 56 -> 67 ... et 47 -> 58 -> 71 ... -> 107)
    assert(computeJoinPoint(41, 47) == 109);
    std::cout << "[OK] Test 1 (41, 47)\n";

    // Test 2 : Exemple standard CodinGame (471 et 480 se rejoignent à 519)
    assert(computeJoinPoint(471, 480) == 519);
    std::cout << "[OK] Test 2 (471, 480)\n";

    // Test 3 : Cas limite - Déjà égaux au départ
    assert(computeJoinPoint(42, 42) == 42);
    std::cout << "[OK] Test 3 (Valeurs identiques)\n";

    // Test 4 : Cas limite - Départ avec un chiffre unique (1 et 2 -> 2)
    assert(computeJoinPoint(1, 2) == 2);
    std::cout << "[OK] Test 4 (1, 2)\n";

    // Test 5 : Convergence lointaine (teste la performance et la mémoire)
    assert(computeJoinPoint(123, 456) == 519);
    assert(computeJoinPoint(1000001, 1000002) == 1000010);
    std::cout << "[OK] Test 5 (Grands nombres)\n";

    std::cout << "\nTous les tests sont passes avec succes !\n";
    return 0;
}
