/*
 * XREFs of sub_180555910 @ 0x180555910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180555910(__int64 a1, int a2)
{
  *(_DWORD *)(a1 - 16) &= ~0x80u;
  *(_DWORD *)(a1 - 16) |= a2 != 0 ? 0x80 : 0;
  return 0LL;
}
