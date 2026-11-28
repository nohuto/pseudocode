/*
 * XREFs of sub_18005FAE8 @ 0x18005FAE8
 * Callers:
 *     sub_180069770 @ 0x180069770 (sub_180069770.c)
 *     sub_1800697E8 @ 0x1800697E8 (sub_1800697E8.c)
 *     sub_1800D4758 @ 0x1800D4758 (sub_1800D4758.c)
 *     sub_1802126B0 @ 0x1802126B0 (sub_1802126B0.c)
 *     sub_180214A90 @ 0x180214A90 (sub_180214A90.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 */

__int64 __fastcall sub_18005FAE8(IUnknown *punkSite, __int64 a2, int a3)
{
  sub_18007BE88(12448, 0, a3, 2, 0LL, punkSite, 0);
  if ( ((__int64)punkSite[100].lpVtbl & 0x8000) != 0 )
  {
    KillTimer((HWND)punkSite[79].lpVtbl, 1uLL);
    LODWORD(punkSite[100].lpVtbl) &= ~0x8000u;
  }
  return sub_18005FB44(punkSite);
}
