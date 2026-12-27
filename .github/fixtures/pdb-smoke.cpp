struct SmokePoint
{
    int X;
    int Y;
};

__declspec(dllexport) int SmokeSum(SmokePoint point)
{
    return point.X + point.Y;
}

int main()
{
    return SmokeSum({1, 2}) == 3 ? 0 : 1;
}
