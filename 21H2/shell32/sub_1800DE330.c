/*
 * XREFs of sub_1800DE330 @ 0x1800DE330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DE330(__int64 a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 36) = a3 & a2 | *(_DWORD *)(a1 + 36) & ~a3 | 2;
  return 0LL;
}
