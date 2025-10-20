int countsmooth(int (*func)(), int n)
{
  static int sOld = 0;
  int sR = 0;
  int cnt = 0;
  while (cnt <= n)
  {
    sR = func();
    if (sR == sOld)
    {
      cnt++;
    }
    else
    {
      cnt = 0;
      sOld = sR;
    }
  }
  return sR;
}