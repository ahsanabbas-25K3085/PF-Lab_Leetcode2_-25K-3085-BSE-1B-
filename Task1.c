#include <stdio.h>

void moveZeroes(int* nums, int numsSize)
 {
    int lastNonZero = 0;
    int i;

    for (i = 0; i < numsSize; i++)
	 {
        if (nums[i] != 0)
		 {
            nums[lastNonZero++] = nums[i];
        }
    }

     for ( i = lastNonZero; i < numsSize; i++)
	 {
        nums[i] = 0;
    }
}

int main()
 {
    int i,n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

   moveZeroes(nums, n);
    printf("Array after moving zeroes:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", nums[i]);
    }

    return 0;
}

