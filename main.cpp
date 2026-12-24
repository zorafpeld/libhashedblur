#include "calm_crescent.h"

extern "C" int mellow_grove();
extern "C" void vivid_kite();
extern "C" void brisk_marble();
extern "C" void subtle_maple();

int main() {
    calm_crescent::run_length_encode_text();
    calm_crescent::reverse_bits_in_halfword();
    calm_crescent::count_queen_attacked_squares();
    calm_crescent::locate_lowest_set_bit();
    calm_crescent::measure_largest_histogram_rectangle();
    calm_crescent::find_mode_value();
    vivid_kite();
    brisk_marble();
    subtle_maple();
    return mellow_grove();
}
