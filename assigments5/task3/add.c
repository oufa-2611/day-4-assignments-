int sumMainDiagonal(int matrix[3][3])
{
    int sum = 0;
    int i;

    for (i = 0; i < 3; i++)
    {
        sum += matrix[i][i];
    }

    return sum;
}