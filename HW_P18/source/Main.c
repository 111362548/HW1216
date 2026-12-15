#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE* in, * out;
    int cnt;
    char str[100];
    in = fopen("C:/c_code/12 15/HW_P18/source/welcome.txt", "r");
    out = fopen("C:/c_code/12 15/HW_P18/source/output.txt", "w");
    while (!feof(in))
    {
        cnt = fscanf(in, "%s", str);
        if (cnt > 0)
            fprintf(out, "%s\n", str);
    }
    fclose(in);      
    fclose(out);     
    system("pause");
    return 0;
}