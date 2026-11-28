/*
 * XREFs of sub_1805231D4 @ 0x1805231D4
 * Callers:
 *     sub_180512200 @ 0x180512200 (sub_180512200.c)
 *     sub_18051CC68 @ 0x18051CC68 (sub_18051CC68.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_1805231D4(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  result = sub_180092E30((_WORD *)(a1 + 92), 260LL, a2);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 56) |= 8u;
    *(_DWORD *)(a1 + 612) = a3;
  }
  return result;
}
