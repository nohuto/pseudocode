/*
 * XREFs of sub_180109B10 @ 0x180109B10
 * Callers:
 *     sub_180158E30 @ 0x180158E30 (sub_180158E30.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 */

__int64 __fastcall sub_180109B10(__int64 a1, IUnknown *a2)
{
  *(_DWORD *)(a1 + 36) = 0;
  sub_180035558((__int64 *)(a1 + 40));
  IUnknown_Set((IUnknown **)(a1 + 16), a2);
  return 0LL;
}
