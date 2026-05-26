#include <vector>

#include <iostream>
using namespace std;

class can
{
public:
    bool canplaceflower(vector<int> &flowerbed, int n)
    {

        int big = flowerbed.size();

        for (int i = 0; i < big; i++)
        {

            // for left side elements
            bool left = (i == 0 || flowerbed[i - 1] == 0);

            // for right side elements
            bool right = (i == big - 1 || flowerbed[i + 1] == 0);

            if (flowerbed[i] == 0 && left && right)
            {
                flowerbed[i] = 1;
                n--;
            }

            if (n == 0)
            {
                return true;
            }
        }
        return n<=0;
    }
};