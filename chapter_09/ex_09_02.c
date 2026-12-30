#define false 0
#define true 1
typedef int bool;

bool check(int x, int y, int n) {
    if ((x >= 0 && x <= (n - 1)) && (y >= 0 && y <= (n - 1)))
    {
        return true;
    }
    else
    {
        return false;
    }
    
}