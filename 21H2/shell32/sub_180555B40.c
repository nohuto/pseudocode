/*
 * XREFs of sub_180555B40 @ 0x180555B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180555B40(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 24) &= ~1u;
  *(_DWORD *)(a1 + 24) |= a2 != 0;
  return 0LL;
}
