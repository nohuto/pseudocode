/*
 * XREFs of sub_18036EF78 @ 0x18036EF78
 * Callers:
 *     sub_18036BD00 @ 0x18036BD00 (sub_18036BD00.c)
 *     sub_18036CA00 @ 0x18036CA00 (sub_18036CA00.c)
 * Callees:
 *     sub_18036EFF4 @ 0x18036EFF4 (sub_18036EFF4.c)
 */

__int64 __fastcall sub_18036EF78(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  result = sub_18036EFF4(a1, -2147483647LL, a2);
  if ( (int)result < 0 )
  {
    result = sub_18036EFF4(a1, -2147483646LL, a2);
    if ( (int)result >= 0 && a3 )
      *a3 = -2147483646LL;
  }
  else
  {
    *(_DWORD *)(a1 + 212) = 1;
    if ( a3 )
      *a3 = -2147483647LL;
  }
  return result;
}
