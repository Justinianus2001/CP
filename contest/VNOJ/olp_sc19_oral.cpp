#include "orallib.h"

void run() {
    int n = get_N(), cur = 1;

    for (int i = 0; i < n; ++i) {
        cur += !guess(cur);
    }
}
