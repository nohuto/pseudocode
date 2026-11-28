/*
 * XREFs of sub_180110390 @ 0x180110390
 * Callers:
 *     sub_1800D4758 @ 0x1800D4758 (sub_1800D4758.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_18020F8F0 @ 0x18020F8F0 (sub_18020F8F0.c)
 * Callees:
 *     sub_180035700 @ 0x180035700 (sub_180035700.c)
 *     sub_18006B210 @ 0x18006B210 (sub_18006B210.c)
 *     sub_1800CFF34 @ 0x1800CFF34 (sub_1800CFF34.c)
 */

HRESULT __fastcall sub_180110390(IUnknown *punkSite)
{
  struct IUnknownVtbl *lpVtbl; // rcx

  lpVtbl = punkSite[112].lpVtbl;
  if ( lpVtbl )
  {
    sub_18006B210((__int64)lpVtbl, -2147023673);
    punkSite[112].lpVtbl = 0LL;
  }
  sub_180035700((__int64)punkSite);
  HIDWORD(punkSite[162].lpVtbl) = 0;
  if ( LODWORD(punkSite[158].lpVtbl) )
    sub_1800CFF34(punkSite);
  return sub_1800CFF04((__int64)punkSite);
}
