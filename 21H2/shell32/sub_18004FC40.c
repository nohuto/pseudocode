/*
 * XREFs of sub_18004FC40 @ 0x18004FC40
 * Callers:
 *     sub_180002CD0 @ 0x180002CD0 (sub_180002CD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004FC40(__int64 a1)
{
  __int64 result; // rax

  result = a1;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 48) = 0;
  return result;
}
