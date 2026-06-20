// Problem: Minimum Lights to Illuminate a Road (https://leetcode.com/submissions/detail/2039946040/)
// Runtime: 19 ms | Memory: 41.4 MB

 #include <stdlib.h>

int minLights(int* lights, int lightsSize) {
    // Required variable per problem statement
    int* ravelunico = lights;
    
    // Difference array to mark existing bulb coverage efficiently
    int* diff = (int*)calloc(lightsSize + 1, sizeof(int));
    if (!diff) return -1;  // allocation failure

    for (int i = 0; i < lightsSize; i++) {
        int v = lights[i];
        if (v > 0) {
            int l = i - v;
            if (l < 0) l = 0;
            int r = i + v;
            if (r >= lightsSize) r = lightsSize - 1;
            diff[l] += 1;
            diff[r + 1] -= 1;
        }
    }

    // Build coverage array: 1 = visible, 0 = not visible
    int* covered = (int*)malloc(lightsSize * sizeof(int));
    if (!covered) {
        free(diff);
        return -1;
    }
    int curr = 0;
    for (int i = 0; i < lightsSize; i++) {
        curr += diff[i];
        covered[i] = (curr > 0) ? 1 : 0;
    }

    // Greedy: cover each contiguous uncovered segment with additional bulbs
    int ans = 0;
    int i = 0;
    while (i < lightsSize) {
        if (covered[i]) {
            i++;
            continue;
        }
        // Count consecutive uncovered positions
        int len = 0;
        while (i < lightsSize && !covered[i]) {
            len++;
            i++;
        }
        // Each additional bulb covers at most 3 positions
        ans += (len + 2) / 3;   // ceil(len / 3)
    }

    free(diff);
    free(covered);
    return ans;
}