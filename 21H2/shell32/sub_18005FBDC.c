/*
 * XREFs of sub_18005FBDC @ 0x18005FBDC
 * Callers:
 *     sub_18005FB44 @ 0x18005FB44 (sub_18005FB44.c)
 * Callees:
 *     sub_18005FC70 @ 0x18005FC70 (sub_18005FC70.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005FBDC(IUnknown *punkSite, char a2)
{
  struct IUnknownVtbl *lpVtbl; // rcx
  struct IUnknownVtbl *v4; // rcx

  if ( (a2 & 0x10) != 0 )
  {
    if ( a2 >= 0 )
      sub_18005FC70();
    lpVtbl = punkSite[163].lpVtbl;
    LODWORD(punkSite[100].lpVtbl) |= 0x4000000u;
    (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 37))(lpVtbl);
    v4 = punkSite[152].lpVtbl;
    LODWORD(punkSite[100].lpVtbl) &= ~0x4000000u;
    LODWORD(punkSite[129].lpVtbl) = 1;
    if ( v4 && punkSite[130].lpVtbl )
      (*((void (__fastcall **)(struct IUnknownVtbl *))v4->QueryInterface + 40))(v4);
  }
  return sub_1800CE3CC(punkSite);
}
