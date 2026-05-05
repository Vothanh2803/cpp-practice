#include <iostream>
#include <vector>
#include <algorithm>
#define file "test"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define forrc(i,a,b) for(char i=a; i<=b; i++)
#define fordc(i,a,b) for(char i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
// Hàm cập nhật số lượng viên sỏi trong các đống từ vị trí L đến R lên V đơn vị
void updateSandPiles(std::vector<int>& piles, int L, int R, int V) {
    for (int i = L; i <= R; ++i) {
        piles[i] += V;
    }
}

int main() {
    int N, M, C;
    std::cin >> N >> M >> C;

    // Khởi tạo mảng lưu trữ số lượng viên sỏi cho từng đống, ban đầu số viên sỏi trong mỗi đống là C
    std::vector<int> piles(N, C);

    // Thực hiện M lần rải sỏi
    for (int i = 0; i < M; ++i) {
        int L, R, V;
        std::cin >> L >> R >> V;
        updateSandPiles(piles, L - 1, R - 1, V); // Trừ 1 vì mảng bắt đầu từ 0
    }

    // Tìm số viên nhiều nhất trong từng đoạn và lưu vào mảng maxSandInRange
    std::vector<int> maxSandInRange(N);
    maxSandInRange[0] = piles[0];
    for (int i = 1; i < N; ++i) {
        maxSandInRange[i] = std::max(maxSandInRange[i - 1], piles[i]);
    }

    // Thực hiện Q câu hỏi
    int Q;
    forr(i,0,N-1) std::cout<<maxSandInRange[i]<<" ";
   std::cout<<std::endl;
    std::cin >> Q;
    while (Q--) {
        int i, j;
        std::cin >> i >> j;
        int maxSand = maxSandInRange[j - 1]; // Độ dài của mảng maxSandInRange là N, nên trừ 1 để lấy chỉ số đúng
        if (i > 1) {
            maxSand = std::max(maxSand, maxSandInRange[i - 2]); // Nếu i > 1, ta so sánh với maxSandInRange[i - 2]
        }
        std::cout << maxSand << '\n'; // In ra số viên nhiều nhất trong đoạn [i, j]
    }

    return 0;
}