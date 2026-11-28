/*
 * XREFs of sub_1800CFF34 @ 0x1800CFF34
 * Callers:
 *     sub_180068CC4 @ 0x180068CC4 (sub_180068CC4.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_180110390 @ 0x180110390 (sub_180110390.c)
 * Callees:
 *     sub_1800BBDBC @ 0x1800BBDBC (sub_1800BBDBC.c)
 *     sub_1800BDFC0 @ 0x1800BDFC0 (sub_1800BDFC0.c)
 *     sub_1800CE3CC @ 0x1800CE3CC (sub_1800CE3CC.c)
 *     sub_1800CFA8C @ 0x1800CFA8C (sub_1800CFA8C.c)
 *     sub_1800CFD4C @ 0x1800CFD4C (sub_1800CFD4C.c)
 *     sub_1800D004C @ 0x1800D004C (sub_1800D004C.c)
 *     sub_1800D0154 @ 0x1800D0154 (sub_1800D0154.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CFF34(IUnknown *punkSite)
{
  int lpVtbl; // ebx
  struct IUnknownVtbl *v3; // rcx
  struct IUnknownVtbl *v4; // rcx

  LODWORD(punkSite[158].lpVtbl) = 0;
  if ( !(unsigned int)sub_1800D0154(punkSite[152].lpVtbl, 0LL) )
    sub_1800BDFC0((__int64)punkSite, 0);
  sub_1800CFD4C((__int64)punkSite, 0);
  sub_1800CFA8C(HIDWORD(punkSite[140].lpVtbl), (__int64)&unk_180621C50, HIDWORD(punkSite[101].lpVtbl));
  HIDWORD(punkSite[101].lpVtbl) = 0;
  if ( ((__int64)punkSite[100].lpVtbl & 0x20000) == 0 )
  {
    lpVtbl = (int)punkSite[82].lpVtbl;
    HIDWORD(punkSite[109].lpVtbl) = 0;
    sub_1800BBDBC((__int64)punkSite, lpVtbl);
    v3 = punkSite[152].lpVtbl;
    LODWORD(punkSite[129].lpVtbl) = 0;
    LODWORD(punkSite[82].lpVtbl) = lpVtbl;
    if ( v3 )
    {
      (*((void (__fastcall **)(struct IUnknownVtbl *))v3->QueryInterface + 40))(v3);
      (*((void (__fastcall **)(struct IUnknownVtbl *))punkSite[152].lpVtbl->QueryInterface + 41))(punkSite[152].lpVtbl);
    }
    sub_1800D004C(punkSite);
    v4 = punkSite[105].lpVtbl;
    if ( v4 )
      (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD))v4->QueryInterface + 3))(v4, 48LL, 0LL);
    if ( HIDWORD(punkSite[162].lpVtbl) )
    {
      HIDWORD(punkSite[162].lpVtbl) = 0;
      sub_1800CE3CC(punkSite, 17, 0, 6);
    }
  }
  return 0LL;
}
