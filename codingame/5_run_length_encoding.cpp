#include <iostream>
#include <string>
#include <cassert>

// À COMPLÉTER (Classique manipulation de chaînes / Run-Length Encoding) :
// Compresse une chaîne en comptant les répétitions consécutives de chaque caractère.
// Règles :
// - Ex: "AAABBC" -> "3A2B1C"
// - Ex: "WWWWWWWWWWWWBWWWWWWWWWWWWBBB" -> "12W1B12W3B"
// - Si input est vide, retourner "".
// - Complexité attendue : O(N).
std::string encodeRLE(const std::string& input) {
    // Ton code ici...
    return "";
}

int main() {
    // Test 1 : Cas nominal
    assert(encodeRLE("AAABBC") == "3A2B1C");
    assert(encodeRLE("WWWWWWWWWWWWBWWWWWWWWWWWWBBB") == "12W1B12W3B");
    std::cout << "[OK] Test 1 (Nominal)\n";

    // Test 2 : Caractères tous différents
    assert(encodeRLE("ABCD") == "1A1B1C1D");
    std::cout << "[OK] Test 2 (Tous différents)\n";

    // Test 3 : Un seul caractère répété ou unique
    assert(encodeRLE("AAAAA") == "5A");
    assert(encodeRLE("X") == "1X");
    std::cout << "[OK] Test 3 (Caractère unique)\n";

    // Test 4 : Cas limite - Chaîne vide
    assert(encodeRLE("") == "");
    std::cout << "[OK] Test 4 (Chaîne vide)\n";

    std::cout << "\nTous les tests RLE sont passes avec succes !\n";
    return 0;
}
