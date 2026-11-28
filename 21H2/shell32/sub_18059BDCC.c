/*
 * XREFs of sub_18059BDCC @ 0x18059BDCC
 * Callers:
 *     sub_18059B934 @ 0x18059B934 (sub_18059B934.c)
 *     sub_18059BEB8 @ 0x18059BEB8 (sub_18059BEB8.c)
 * Callees:
 *     sub_18007A460 @ 0x18007A460 (sub_18007A460.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18059BDCC(unsigned int nNumber, HWND hwnd, int a3)
{
  unsigned int v4; // ebx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF
  int nNumerator; // [rsp+48h] [rbp+20h] BYREF

  v7 = nNumber;
  v4 = nNumber;
  if ( MonitorFromWindow(hwnd, 2u) || sub_1800B4744() >= 0 )
  {
    if ( a3 == 1 )
    {
      sub_18007A460(0LL, (int *)&v7, 0LL);
      v4 = v7;
    }
    nNumerator = 100;
    if ( (int)api_ms_win_shcore_scaling_l1_1_1_244(hwnd, &nNumerator) >= 0 )
      return (unsigned int)MulDiv(v4, nNumerator, 100);
  }
  return v4;
}
