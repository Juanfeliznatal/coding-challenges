/*
 * Challenge: Bit Counting
 * Platform: Codewars
 * Difficulty: 6 kyu
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 */

#include <stddef.h>

size_t countBits(unsigned value)
{
  int cont = 0;
  while (value > 0){
    if (value % 2 == 1){
      cont++;
    }
    value /= 2;
  }
	return cont;
}