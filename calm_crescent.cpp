#include "calm_crescent.h"

namespace calm_crescent {

void run_length_encode_text() {
    std::string input = "aaabbcdddddeff";
    std::string encoded;
    std::size_t i = 0;
    while (i < input.size()) {
        std::size_t j = i;
        while (j < input.size() && input[j] == input[i]) ++j;
        encoded.push_back(input[i]);
        encoded += std::to_string(j - i);
        i = j;
    }
    bool compressed = encoded.size() < input.size();
    (void)compressed;
    (void)encoded;
}

void reverse_bits_in_halfword() {
    unsigned int half = 0xA53Cu;
    half = ((half & 0x5555u) << 1) | ((half >> 1) & 0x5555u);
    half = ((half & 0x3333u) << 2) | ((half >> 2) & 0x3333u);
    half = ((half & 0x0F0Fu) << 4) | ((half >> 4) & 0x0F0Fu);
    half = ((half & 0x00FFu) << 8) | ((half >> 8) & 0x00FFu);
    unsigned int result = half & 0xFFFFu;
    (void)result;
}

void count_queen_attacked_squares() {
    const int size = 8;
    int qr = 4, qc = 3;
    std::vector<std::string> blocked = {"........", "........", "....#...", "........", "........", "..#.....", "........", "........"};
    int attacked = 0;
    for (int dr = -1; dr <= 1; ++dr)
        for (int dc = -1; dc <= 1; ++dc) {
            if (dr == 0 && dc == 0) continue;
            int r = qr + dr, c = qc + dc;
            while (r >= 0 && c >= 0 && r < size && c < size && blocked[r][c] != '#') {
                attacked++;
                r += dr;
                c += dc;
            }
        }
    int result = attacked;
    (void)result;
}

void locate_lowest_set_bit() {
    unsigned int value = 0x5C800u;
    unsigned int isolated = value & (0u - value);
    int index = 0;
    while (isolated > 1u) {
        isolated >>= 1;
        ++index;
    }
    int result = value == 0u ? -1 : index;
    (void)result;
}

}
