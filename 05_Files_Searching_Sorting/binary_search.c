#include <stdio.h>

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int key = 40;
    int low = 0, high = 4;
    int mid, found = 0;

    // Binary search
    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
        {
            printf("Element found at position %d", mid + 1);
            found = 1;
            break;
        }
        else if(a[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if(found == 0)
    {
        printf("Element not found");
    }

    return 0;
}