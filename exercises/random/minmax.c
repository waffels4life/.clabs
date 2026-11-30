void minMax(const int ages[], const int length, int *min, int *max) {
    *min = ages[0];
    *max = ages[0];
    for (int i = 1; i < length; i++) {
        if (ages[i] < *min) {
            *min = ages[i];
        }
        if (ages[i] > *max) {
            *max = ages[i];
        }
    }
}