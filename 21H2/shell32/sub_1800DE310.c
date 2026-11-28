/*
 * XREFs of sub_1800DE310 @ 0x1800DE310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DE310(__int64 a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 20) = a3 & a2 | *(_DWORD *)(a1 + 20) & ~a3 | 2;
  return 0LL;
}
