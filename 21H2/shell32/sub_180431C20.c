/*
 * XREFs of sub_180431C20 @ 0x180431C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 */

__int64 __fastcall sub_180431C20(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = -1;
  sub_180035558((__int64 *)(a1 + 72));
  *(_BYTE *)(a1 + 16) = 1;
  return sub_180024178(a1 - 232);
}
