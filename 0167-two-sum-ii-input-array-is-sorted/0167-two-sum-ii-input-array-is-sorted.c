/**
 * Note: The returned array must be malloced,
 * assume caller calls free().
 */
// int* twoSum(int* numbers, int numbersSize, int target, int* returnSize) {

//     int *ptr = malloc(sizeof(int) * 2);
//     *returnSize = 2;

//     int k = 0;

//     for(int i = 0; i < numbersSize; i++) {
//         for(int j = i + 1; j < numbersSize; j++) {

//             if(numbers[i] + numbers[j] == target) {
//                 ptr[k++] = i + 1;
//                 ptr[k++] = j + 1;

//                 return ptr;
//             }
//         }
//     }

//     return ptr;
// }



int* twoSum(int* numbers, int numbersSize, int target, int* returnSize) {

    int *ptr = malloc(sizeof(int) * 2);
    *returnSize = 2;

    int i = 0;
    int j = numbersSize - 1;

    while(i < j) {

        int sum = numbers[i] + numbers[j];

        if(sum == target) {
            ptr[0] = i + 1;
            ptr[1] = j + 1;
            return ptr;
        }
        else if(sum < target) {
            i++;
        }
        else {
            j--;
        }
    }

    free(ptr);
    *returnSize = 0;
    return NULL;
}