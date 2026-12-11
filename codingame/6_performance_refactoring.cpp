#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>
#include <chrono>
#include <cassert>
#include <iomanip>

// ============================================================================
// KATA PERFORMANCE C++ : RÉFÉRENCE (LENTE) VS OPTIMISÉE (À COMPLÉTER)
//
// Fonctionnement :
// 1. Les fonctions `ref_*` contiennent l'implémentation naïve (intouchable).
// 2. Tu codes tes versions dans `opt_*` (signatures modifiables : const&, etc.).
// 3. Le main() compare automatiquement la JUSTESSE (assert) et calcule
//    le % D'OPTIMISATION (speedup) entre `ref_*` et `opt_*`.
// 4. Pour itérer : vide simplement le corps des fonctions `opt_*` et relance !
//
// Compilation : g++ -O2 -Wall -Wextra -Werror -std=c++20 6_performance_refactoring.cpp -o perf && ./perf
// ============================================================================

// ============================================================================
// 1. INTERSECTION DE DEUX GRANDS TABLEAUX
// ============================================================================
std::vector<int> ref_findCommonElements(std::vector<int> a, std::vector<int> b) {
    std::vector<int> result;
    for (size_t i = 0; i < a.size(); ++i) {
        for (size_t j = 0; j < b.size(); ++j) {
            if (a[i] == b[j]) {
                if (std::find(result.begin(), result.end(), a[i]) == result.end()) {
                    result.push_back(a[i]);
                }
            }
        }
    }
    return result;
}

// À COMPLÉTER (Tu peux modifier la signature : const&, etc.) :
std::vector<int> opt_findCommonElements(std::vector<int> a, std::vector<int> b) {
    (void)a; (void)b;
    return {};
}

// ============================================================================
// 2. VÉRIFIER SI TOUS LES ÉLÉMENTS SONT UNIQUES
// ============================================================================
bool ref_allUnique(std::vector<int> data) {
    for (size_t i = 0; i < data.size(); ++i) {
        for (size_t j = i + 1; j < data.size(); ++j) {
            if (data[i] == data[j]) {
                return false;
            }
        }
    }
    return true;
}

// À COMPLÉTER (Attention : si tu utilises std::sort, ne mets PAS const&) :
bool opt_allUnique(std::vector<int> data) {
    (void)data;
    return false;
}

// ============================================================================
// 3. SUPPRESSION MASSIVE DE VALEURS NÉGATIVES
// ============================================================================
std::vector<int> ref_removeNegatives(std::vector<int> v) {
    for (auto it = v.begin(); it != v.end(); ) {
        if (*it < 0) {
            it = v.erase(it);
        } else {
            ++it;
        }
    }
    return v;
}

// À COMPLÉTER (Idiome Erase-Remove ou std::erase_if) :
std::vector<int> opt_removeNegatives(std::vector<int> v) {
    (void)v;
    return {};
}

// ============================================================================
// 4. COMPTAGE DE FRÉQUENCE DE LOGS
// ============================================================================
int ref_countMostFrequentLog(std::vector<std::string> logs) {
    std::map<std::string, int> counts;
    for (auto s : logs) {
        if (counts.count(s) == 0) {
            counts[s] = 1;
        } else {
            counts[s] = counts[s] + 1;
        }
    }
    int max_freq = 0;
    for (auto pair : counts) {
        if (pair.second > max_freq) {
            max_freq = pair.second;
        }
    }
    return max_freq;
}

// À COMPLÉTER (const&, unordered_map, reserve, éviter la double recherche) :
int opt_countMostFrequentLog(std::vector<std::string> logs) {
    (void)logs;
    return 0;
}

// ============================================================================
// UTILITAIRE DE BENCHMARK & COMPARAISON
// ============================================================================
template <typename Func>
long long measureNs(Func&& fn) {
    auto start = std::chrono::high_resolution_clock::now();
    fn();
    auto end = std::chrono::high_resolution_clock::now();
    return std::chrono::duration_cast<std::chrono::nanoseconds>(end - start).count();
}

void printStats(const std::string& name, long long refNs, long long optNs) {
    double refMs = refNs / 1e6;
    double optMs = optNs / 1e6;
    double gainPct = (refNs > 0) ? (100.0 * (refNs - optNs) / refNs) : 0.0;
    double speedup = (optNs > 0) ? (static_cast<double>(refNs) / optNs) : 0.0;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "[" << name << "]\n";
    std::cout << "  -> Ref : " << refMs << " ms | Opt : " << optMs << " ms"
              << " | Gain : " << gainPct << "% (" << speedup << "x plus rapide)\n\n";
}

int main() {
    const int N = 35000;
    std::vector<int> v1(N), v2(N);
    for (int i = 0; i < N; ++i) {
        v1[i] = i * 2;
        v2[i] = i * 2 + 1;
    }
    v2[N - 1] = 42;

    std::vector<int> mixed(N);
    for (int i = 0; i < N; ++i) {
        mixed[i] = (i % 2 == 0) ? -i : i;
    }

    std::vector<std::string> logs;
    logs.reserve(N);
    for (int i = 0; i < N; ++i) {
        logs.push_back("ERROR_TIMEOUT_SERVICE_" + std::to_string(i % 50));
    }

    std::cout << "=== BENCHMARK C++ : REFERENCE VS OPTIMISE (N = " << N << ") ===\n\n";

    // --- 1. INTERSECTION ---
    std::vector<int> resRef1, resOpt1;
    long long tRef1 = measureNs([&]() { resRef1 = ref_findCommonElements(v1, v2); });
    long long tOpt1 = measureNs([&]() { resOpt1 = opt_findCommonElements(v1, v2); });
    std::sort(resRef1.begin(), resRef1.end());
    std::sort(resOpt1.begin(), resOpt1.end());
    assert(resRef1 == resOpt1 && "Erreur de justesse sur opt_findCommonElements !");
    printStats("1. Intersection", tRef1, tOpt1);

    // --- 2. ALL UNIQUE ---
    bool resRef2 = false, resOpt2 = false;
    long long tRef2 = measureNs([&]() { resRef2 = ref_allUnique(v1); });
    long long tOpt2 = measureNs([&]() { resOpt2 = opt_allUnique(v1); });
    assert(resRef2 == resOpt2 && "Erreur de justesse sur opt_allUnique (cas true) !");
    assert(opt_allUnique({1, 2, 3, 2}) == false && "Erreur de justesse sur opt_allUnique (cas false) !");
    printStats("2. AllUnique", tRef2, tOpt2);

    // --- 3. REMOVE NEGATIVES ---
    std::vector<int> resRef3, resOpt3;
    long long tRef3 = measureNs([&]() { resRef3 = ref_removeNegatives(mixed); });
    long long tOpt3 = measureNs([&]() { resOpt3 = opt_removeNegatives(mixed); });
    assert(resRef3 == resOpt3 && "Erreur de justesse sur opt_removeNegatives !");
    printStats("3. RemoveNegatives", tRef3, tOpt3);

    // --- 4. FREQUENCY MAP ---
    int resRef4 = 0, resOpt4 = 0;
    long long tRef4 = measureNs([&]() { resRef4 = ref_countMostFrequentLog(logs); });
    long long tOpt4 = measureNs([&]() { resOpt4 = opt_countMostFrequentLog(logs); });
    assert(resRef4 == resOpt4 && "Erreur de justesse sur opt_countMostFrequentLog !");
    printStats("4. FrequencyMap", tRef4, tOpt4);

    std::cout << "SUCCES : 100% de justesse validee face aux fonctions de reference !\n";
    return 0;
}
