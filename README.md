# HackerEarth-ProblemCPP-1
CPP Problem #1 on HackerEarth

Perfect Cube
(2s Time Limit - 34% success rate)

Given an array of integers.
Find the count of subarrays whose product of elements is a perfect cube.

Input Format:
First line contains an integer, Next line contains : space-separated integers denoting the array elements.
Output Format:
Print the number of subarrays whose product of elements is a perfect cube.

----
Project Summary: Perfect Cube SubarraysIn this project, I explored several ways to count subarrays whose product is a perfect cube. Here is the evolution of my logic:

1st Approach (Product then Root): I multiplied the elements first and then calculated the cube root. Result: Failed due to Integer Overflow (products became too large for memory).
2nd Approach (Root then Product): I calculated the cube root of each element before multiplying. Result: Failed due to Precision Errors (floating-point math is not precise enough for large integers).
3rd Approach (Prime Factorization & Modulo 3): I decomposed each number into prime factors and checked if the sum of their exponents was a multiple of 3 using nested loops. Result: Correct logic, but caused a Time Limit Exceeded (TLE) because the O(N^2) complexity was too slow for large datasets.
Final Version (Optimized O(N) with Prefix Signatures): I implemented a "Frequency Map" approach. By tracking the state of prime factor exponents (modulo 3) in a single pass, I optimized the complexity to O(N), successfully passing all test cases.
