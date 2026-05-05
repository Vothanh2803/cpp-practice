#include <iostream>
#include <vector>

void updateSandPiles(std::vector<int>& piles, int L, int R, int V) {
    int N = piles.size();
    for (int i = L; i <= R; ++i) {
        piles[i] += V;
    }
}

int main() {
    int N, C, M, Q;
    std::cin >> N >> C >> M;

    std::vector<int> piles(N, C); // Kh?i t?o m?ng lýu tr? s? lý?ng viên s?i cho t?ng ð?ng

    // Th?c hi?n M l?n r?i s?i
    for (int i = 0; i < M; ++i) {
        int L, R, V;
        std::cin >> L >> R >> V;
        updateSandPiles(piles, L - 1, R - 1, V); // Tr? 1 v? m?ng b?t ð?u t? 0
    }

    // Tính m?ng b? sung ð? tích l?y s? lý?ng viên s?i trong ðo?n t? ð?ng ð?u tiên ð?n ð?ng th? i
    std::vector<int> accumulatedPiles(N);
    accumulatedPiles[0] = piles[0];
    for (int i = 1; i < N; ++i) {
        accumulatedPiles[i] = accumulatedPiles[i - 1] + piles[i];
    }

    // Th?c hi?n Q câu h?i
    std::cin >> Q;
    for (int q = 0; q < Q; ++q) {
        int i, j;
        std::cin >> i >> j;
        if (i == 1) {
            std::cout << accumulatedPiles[j - 1] << '\n';
        } else {
            std::cout << accumulatedPiles[j - 1] - accumulatedPiles[i - 2] << '\n';
        }
    }

    return 0;
}
?
