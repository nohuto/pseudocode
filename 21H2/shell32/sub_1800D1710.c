/*
 * XREFs of sub_1800D1710 @ 0x1800D1710
 * Callers:
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_1805899B0 @ 0x1805899B0 (sub_1805899B0.c)
 *     sub_18058A260 @ 0x18058A260 (sub_18058A260.c)
 * Callees:
 *     sub_1800D1750 @ 0x1800D1750 (sub_1800D1750.c)
 */

__int64 __fastcall sub_1800D1710(__int64 a1, __int64 a2, int *a3)
{
  __int64 result; // rax

  result = sub_1800D1750();
  if ( (_DWORD)result )
  {
    if ( (int)result >= 0 )
    {
      *a3 = 0;
      return 0LL;
    }
  }
  else
  {
    *a3 = (*(_DWORD *)(a1 + 24) >> 2) & 1;
  }
  return result;
}
