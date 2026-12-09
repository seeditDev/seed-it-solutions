/**
 * Problem: Q0.145 - Print Array in Reverse Order
 * Category: Arrays
 * Difficulty: Beginner
 * Level: Level 1
 * Track: CCD
 * Tags: .c, programming
 * Platform: SEED-IT Platform (https://seed-it.com)
 * Date Solved: 2026-12-09
 * Language: java
 * Test Cases: 30 / 30 Passed (100%)
 */

import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n=sc.nextInt();
        int[]a=new int[n];
        for(int i=0;i<n;i++)
        a[i]=sc.nextInt();

        for(int i=n-1;i>=0;i--)
        System.out.print(a[i]+" ");
        // Write your solution here
    }
}
