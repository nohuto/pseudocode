/*
 * XREFs of sub_180110D30 @ 0x180110D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 */

__int64 __fastcall sub_180110D30(__int64 a1)
{
  *(_DWORD *)(a1 + 124) = -1;
  sub_180035558((__int64 *)(a1 + 128));
  return 0LL;
}
