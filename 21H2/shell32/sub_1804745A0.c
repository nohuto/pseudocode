/*
 * XREFs of sub_1804745A0 @ 0x1804745A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180010694 @ 0x180010694 (sub_180010694.c)
 */

__int64 __fastcall sub_1804745A0(__int64 a1, int *a2, tagRECT *a3)
{
  __int64 result; // rax

  sub_180010694(a2, a3);
  result = 0LL;
  *(tagRECT *)a2 = *a3;
  *(tagRECT *)(a1 + 12) = *a3;
  *(_OWORD *)(a1 + 28) = *(_OWORD *)a2;
  return result;
}
