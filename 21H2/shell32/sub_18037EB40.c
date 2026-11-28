/*
 * XREFs of sub_18037EB40 @ 0x18037EB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800059CC @ 0x1800059CC (sub_1800059CC.c)
 */

__int64 __fastcall sub_18037EB40(__int64 a1, int a2, __int64 a3, int *a4)
{
  *a4 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 40) = a2;
  sub_1800059CC(a1, *a4);
  return 0LL;
}
