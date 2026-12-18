#include <stdio.h>
/*2つの整数の値を入れ替える関数*/
void swap(int *left, int *right) {
    int tmp = *left;
    *left = *right;
    *right = tmp;
}

int main(void)
{
    int num, arr[100], idx, nxt, min;
    if (scanf("%d", &num) != 1) return 0;
    
    for (idx = 0; idx < num; idx++) 
        scanf("%d", &arr[idx]);


    for (idx = 0; idx < num - 1; idx++) {
        min = idx;
        for (nxt = idx + 1; nxt < num; nxt++) {
            if (arr[nxt] < arr[min]) min = nxt;
        }
        if (min != idx) swap(&arr[idx], &arr[min]);
    }
    /*並び変えた結果を空白区切りで出力する*/
    for (idx = 0; idx < num; idx++)
    {
        printf("%d", arr[idx]);
        if (idx < num - 1) printf(" ");
    }
    printf("\n");
    return 0;
}