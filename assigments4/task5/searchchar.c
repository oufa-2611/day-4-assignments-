int searchchar(char arr[], int size, char target)
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
        {
            count++;
        }
    }

    return count;
}
