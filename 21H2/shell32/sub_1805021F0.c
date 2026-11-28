/*
 * XREFs of sub_1805021F0 @ 0x1805021F0
 * Callers:
 *     sub_180502BA0 @ 0x180502BA0 (sub_180502BA0.c)
 * Callees:
 *     sub_1800B4290 @ 0x1800B4290 (sub_1800B4290.c)
 *     sub_180503348 @ 0x180503348 (sub_180503348.c)
 */

__int64 __fastcall sub_1805021F0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax

  *a2 = 0;
  *a3 = 0;
  result = sub_180503348(a1, 0LL, 0LL);
  if ( (int)result >= 0 )
    return sub_1800B4290(a1, a2, a3);
  return result;
}
