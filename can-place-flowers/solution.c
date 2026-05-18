// Problem: Can Place Flowers (https://leetcode.com/submissions/detail/2006478037/)
// Runtime: 0 ms | Memory: 10.1 MB

#include <stdbool.h>
#include <stdlib.h>
bool canPlaceFlowers(int* flowerbed, int flowerbedSize, int n) {
    bool result;
    for (int i = 0; i < flowerbedSize; i++) 
    {
        if (flowerbed[i]==0)
        {
        bool left_clear=(i==0 || flowerbed[i - 1]==0);
        bool right_clear=(i==flowerbedSize-1 || flowerbed[i + 1]==0 );
                if (left_clear && right_clear ){
                    flowerbed[i]=1;
                        n--;
                }        
                else
                        result = false;
        }
    }
    if(n<=0) result=true;
    return result;
}