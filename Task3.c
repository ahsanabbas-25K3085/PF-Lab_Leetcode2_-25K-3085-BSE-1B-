#include <stdio.h>

int removeDuplicates(int* nums, int numsSize)
 {
    if (numsSize == 0) return 0;

    int i, k = 1;  

    for ( i = 1; i < numsSize; i++) 
	{
        if (nums[i] != nums[i - 1])
		 {
            nums[k] = nums[i];
            k++;
        }
    }

    return k;
}

int main()
 {
    int i,n;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int nums[n];
    printf("Enter %d sorted elements:\n", n);
    for ( i = 0; i < n; i++)
	 {
        scanf("%d", &nums[i]);
    }

    int k = removeDuplicates(nums, n);

    printf("Number of unique elements: %d\n", k);
    printf("Array after removing duplicates:\n");
    for ( i = 0; i < k; i++) {
        printf("%d ", nums[i]);
    }

    return 0;
}

