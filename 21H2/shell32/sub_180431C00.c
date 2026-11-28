/*
 * XREFs of sub_180431C00 @ 0x180431C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 */

__int64 __fastcall sub_180431C00(__int64 a1)
{
  *(_DWORD *)(a1 + 72) = -1;
  sub_180035558((__int64 *)(a1 + 80));
  return 0LL;
}
