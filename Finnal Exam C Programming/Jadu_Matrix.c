#include <stdio.h>

int main()
{

    int r, c;
    scanf("%d %d", &r, &c);
    int ar[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &ar[i][j]);
        }
    }
    int flag = 10;
    if (r == c)
    {
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                if (i == j ||i + j == r - 1)
                {
                    if (ar[i][j] != 1)
                    {
                        flag = 11;
                        break;
                    }
                }

                else{
                    if(ar[i][j]!=0){
                        flag=11;
                        break;
                    }
                }


                // if (i + j == r - 1)
                // {
                //     if (ar[i][j] != 1)
                //     {
                //         flag = 11;
                //         break;
                //     }
                // }
            }
        }

        // for (int i = 0; i < r; i++)
        // {
        //     for (int j = 0; j < c; j++)
        //     {
        //         if (i + j == r - 1)
        //         {
        //             if (ar[i][j] != 1)
        //             {
        //                 flag = 11;
        //                 break;
        //             }
        //         }
        //     }
        // }

        if (flag == 10)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }

    else
    {
        printf("NO\n");
    }

    return 0;
}