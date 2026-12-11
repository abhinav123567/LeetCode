
int maxArea(int* height, int heightSize)
{
    int maxarea = 0, area = 0;
    int i, j;

    for(i = 0, j = heightSize - 1; i < j;)
    {
        if(height[i] < height[j])
        {
            area = height[i] * (j - i);
            i++;
        }
        else
        {
            area = height[j] * (j - i);
            j--;
        }

        if(area > maxarea)
        {
            maxarea = area;
        }
    }

    return maxarea;
}