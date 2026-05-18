// Problem: Kids With the Greatest Number of Candies (https://leetcode.com/submissions/detail/2006432948/)
// Runtime: 0 ms | Memory: 10.3 MB

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 #include<stdlib.h>
 #include<stdbool.h>
bool* kidsWithCandies(int* candies, int candiesSize, int extraCandies, int* returnSize) {
    int max=0;
    for(int i=0;i<candiesSize;i++)
    {
        if(candies[i]>max) max=candies[i];
    }
    bool*result=(bool*)malloc(candiesSize*sizeof(bool));
    for(int i=0;i<candiesSize;i++)   if(candies[i]+extraCandies>=max)   
    result[i]=true;
    else
    result[i]=false;
    
    *returnSize = candiesSize;
    return result;
}