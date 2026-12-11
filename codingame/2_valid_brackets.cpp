#include <iostream>
#include <string>
#include <stack>
#include <cassert>

// À COMPLÉTER :
// Vérifie si les parenthèses '()', crochets '[]' et accolades '{}' sont correctement équilibrés.
// Règles :
// - Ignorer les autres caractères (lettres, chiffres, espaces).
// - Une chaîne vide ou sans délimiteurs est valide (true).
// - Attention à ne jamais appeler .top() ou .pop() sur une pile vide !
bool isValidExpression(const std::string& expr) {
    // Ton code ici...
    return false;
}

int main() {
    // Test 1 : Cas nominaux valides
    assert(isValidExpression("{[()]}") == true);
    assert(isValidExpression("int main() { return arr[0]; }") == true);
    std::cout << "[OK] Test 1 (Expressions valides)\n";

    // Test 2 : Mauvais ordre de fermeture
    assert(isValidExpression("{[(])}") == false);
    assert(isValidExpression("([)]") == false);
    std::cout << "[OK] Test 2 (Mauvais ordre)\n";

    // Test 3 : Cas limite - Fermeture sans ouverture (piège pile vide !)
    assert(isValidExpression(")") == false);
    assert(isValidExpression("()}}") == false);
    std::cout << "[OK] Test 3 (Fermeture en trop / pile vide)\n";

    // Test 4 : Cas limite - Ouverture non fermée en fin de chaîne
    assert(isValidExpression("(((") == false);
    assert(isValidExpression("{[()]") == false);
    std::cout << "[OK] Test 4 (Ouverture non fermée)\n";

    // Test 5 : Cas limite - Chaîne vide ou sans délimiteurs
    assert(isValidExpression("") == true);
    assert(isValidExpression("abc 123") == true);
    std::cout << "[OK] Test 5 (Chaîne vide / sans délimiteurs)\n";

    std::cout << "\nTous les tests Valid Brackets sont passes avec succes !\n";
    return 0;
}
