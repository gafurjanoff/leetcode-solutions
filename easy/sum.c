#include <stdio.h>
#include <stdlib.h>

int *twoSum(int *nums, int numsSize, int target, int *returnSize) {
    
        int *result = malloc(2 * sizeof(int));
        if (result == NULL) 
        {
            *returnSize = 0;
            return NULL;
        }

        for(int i=0; i< numsSize - 1; i++)
        {
            for(int j = i + 1; j < numsSize; j++) {
                    if(nums[i] + nums[j]==target)
                        {
                            result[i] = i;
                            result[i+1] = j;
                            *returnSize = 2;
                            return result;
            }
        }

    }

    *returnSize = 0;
    free(result);
    return NULL; 
}




int main() {
    int nums[] = {10, 7, 40, 30};
    int target = 50;
    int returnSize;

    int* indices = twoSum(nums, 4, target, &returnSize);
    
    if(indices != NULL)
        printf("Indices: [%d, %d]\n", indices[0], indices[1]);
    else
        printf("No solution found\n");
    
    free(indices); 
}