# Linear-and-Circular-Pattern-Matching-using-the-KMP-Algorithm
Problem

Find all starting indices (0-based) of a pattern in a DNA sequence (A, C, G, T), once for the linear sequence and once for the circular sequence. Print Not Found if there is no match.

Approach
Linear: KMP with the lps array.
Circular: Run the same KMP on the sequence plus its first m-1 characters.

Sample
Input	Output
ATATAT / ATA	-> Linear Matching: 0 2 and Circular Matching: 0 2 4
ACGT / TAC	-> Linear Matching: Not Found and Circular Matching: 3
