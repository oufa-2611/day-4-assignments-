char MaxChar(char arr[], int size)
{
    char maxChar = arr[0];

    for (int i = 1; i < size; i++)
    {
        if (arr[i] > maxChar)
        {
            maxChar = arr[i];
        }
    }

    return maxChar;
}