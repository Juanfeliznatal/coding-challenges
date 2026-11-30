/*
 * Challenge: Find Numbers with Even Number of Digits
 * Platform: LeetCode
 * Difficulty: Easy
 * Time complexity: O(n)
 * Space complexity: O(1)
 */

int findNumbers(int* nums, int numsSize) {
    int soma = 0;
    for (int i = 0; i < numsSize; i++){
        int cont = 0;
        while(nums[i] > 0){
            nums[i] /= 10;
            cont++;
        }
        if (cont % 2 == 0){
            soma++;
        } 
    }
    return soma;
}