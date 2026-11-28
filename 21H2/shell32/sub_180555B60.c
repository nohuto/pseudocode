/*
 * XREFs of sub_180555B60 @ 0x180555B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180555B60(__int64 a1, int a2)
{
  *(_DWORD *)(a1 - 16) &= ~0x2000u;
  *(_DWORD *)(a1 - 16) |= a2 != 0 ? 0x2000 : 0;
  return 0LL;
}
