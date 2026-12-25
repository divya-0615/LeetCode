/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** fizzBuzz(int n, int* returnSize)
{
    char** answer = malloc(n * sizeof(char*));

    *returnSize = n;

    for(int i = 0; i < n; i++)
    {
        if((i + 1) % 3 == 0 && (i + 1) % 5 == 0)
        {
            answer[i] = "FizzBuzz";
        }
        else if((i + 1) % 3 == 0)
        {
            answer[i] = "Fizz";
        }
        else if((i + 1) % 5 == 0)
        {
            answer[i] = "Buzz";
        }
        else
        {
            char *str = malloc(12 * sizeof(char));
            sprintf(str, "%d", i + 1);
            answer[i] = str;
        }
    }

    return answer;
}