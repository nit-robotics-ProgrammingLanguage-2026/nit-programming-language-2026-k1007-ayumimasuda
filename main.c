#include <stdio.h>

typedef struct {
    int id;
    int score;
} Data;

int main(void)
{
    int n;
    Data data[20];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &data[i].id, &data[i].score);
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (data[i].score < data[j].score ||
                (data[i].score == data[j].score &&
                 data[i].id > data[j].id))
            {
                Data temp = data[i];
                data[i] = data[j];
                data[j] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d:%d\n", data[i].id, data[i].score);
    }

    return 0;
}
