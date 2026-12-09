/**
 * Problem: Q0.143 - Read and Print Array Elements
 * Category: Arrays
 * Difficulty: Beginner
 * Level: Level 1
 * Track: CCD
 * Tags: .c, programming
 * Platform: SEED-IT Platform (https://seed-it.com)
 * Date Solved: 2026-12-09
 * Language: c
 * Test Cases: 30 / 30 Passed (100%)
 */

#include <stdio.h>

int main() {
    // Write your solution here
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    scanf("%d",&a[i]);

    for(int i=0;i<n;i++)
    printf("%d ",a[i]);
    return 0;
}
