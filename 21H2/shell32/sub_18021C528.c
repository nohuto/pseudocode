/*
 * XREFs of sub_18021C528 @ 0x18021C528
 * Callers:
 *     sub_18010AA40 @ 0x18010AA40 (sub_18010AA40.c)
 * Callees:
 *     sub_1800CF3D8 @ 0x1800CF3D8 (sub_1800CF3D8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802202E4 @ 0x1802202E4 (sub_1802202E4.c)
 *     sub_180223E8C @ 0x180223E8C (sub_180223E8C.c)
 */

void __fastcall sub_18021C528(IUnknown *punkSite, int a2)
{
  int v4; // [rsp+20h] [rbp-28h] BYREF

  if ( !LODWORD(punkSite[113].lpVtbl) )
  {
    if ( a2
      || ((*((void (__fastcall **)(struct IUnknownVtbl *, __int64, int *))punkSite[120].lpVtbl->QueryInterface + 3))(
            punkSite[120].lpVtbl,
            15LL,
            &v4),
          v4 != a2)
      || LODWORD(punkSite[55].lpVtbl) != a2
      || (unsigned int)sub_180223E8C(punkSite) && (HIDWORD(punkSite[137].lpVtbl) != a2 || punkSite[138].lpVtbl) )
    {
      sub_1800CF3D8((__int64)punkSite);
      sub_1802202E4(punkSite);
    }
  }
}
