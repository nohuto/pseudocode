/*
 * XREFs of sub_1802202E4 @ 0x1802202E4
 * Callers:
 *     sub_18021C528 @ 0x18021C528 (sub_18021C528.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800691A0 @ 0x1800691A0 (sub_1800691A0.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_1800CE3CC @ 0x1800CE3CC (sub_1800CE3CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180206410 @ 0x180206410 (sub_180206410.c)
 *     sub_180206874 @ 0x180206874 (sub_180206874.c)
 *     sub_18020974C @ 0x18020974C (sub_18020974C.c)
 *     sub_180215574 @ 0x180215574 (sub_180215574.c)
 *     sub_180215778 @ 0x180215778 (sub_180215778.c)
 *     sub_18021C710 @ 0x18021C710 (sub_18021C710.c)
 *     sub_180220C2C @ 0x180220C2C (sub_180220C2C.c)
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 *     sub_1802237CC @ 0x1802237CC (sub_1802237CC.c)
 *     sub_180223E8C @ 0x180223E8C (sub_180223E8C.c)
 *     sub_1805329F8 @ 0x1805329F8 (sub_1805329F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802202E4(IUnknown *punkSite, int a2, int a3)
{
  int v6; // edi
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  _DWORD v12[4]; // [rsp+20h] [rbp-198h] BYREF
  _QWORD v13[40]; // [rsp+30h] [rbp-188h] BYREF

  v6 = -2147467259;
  if ( ((__int64)punkSite[100].lpVtbl & 0x20000) == 0 )
  {
    sub_180206410((__int64)v13, (__int64)"DefView_Filter");
    v13[0] = off_1805D6740;
    sub_180215574((__int64)v13);
    if ( (sub_1800769C8((__int64)punkSite[163].lpVtbl) & 0x40000000) != 0 )
    {
      lpVtbl = punkSite[134].lpVtbl;
      if ( lpVtbl )
      {
        if ( LOWORD(lpVtbl->QueryInterface) && punkSite[138].lpVtbl )
        {
          v6 = sub_180223590(punkSite);
          if ( v6 < 0 )
          {
            LocalFree(punkSite[134].lpVtbl);
            punkSite[134].lpVtbl = 0LL;
            sub_180034C18((__int64 *)&punkSite[138]);
          }
          goto LABEL_17;
        }
      }
    }
    if ( (unsigned int)sub_180223E8C(punkSite) && (punkSite[138].lpVtbl || HIDWORD(punkSite[137].lpVtbl)) )
    {
      v10 = sub_180220C2C(punkSite);
    }
    else
    {
      if ( (unsigned int)sub_1802237CC(punkSite) )
      {
LABEL_17:
        sub_18021C710((__int64)punkSite, v8, v9);
        sub_180215778((__int64)v13, v6);
        v13[0] = off_1805D6740;
        sub_18020974C((__int64)v13);
        sub_180206874((__int64)v13);
        return (unsigned int)v6;
      }
      (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, _DWORD *))punkSite[120].lpVtbl->QueryInterface + 3))(
        punkSite[120].lpVtbl,
        2LL,
        v12);
      if ( v12[0] )
        sub_1805329F8((IUnknown *)((unsigned __int64)&punkSite[25] & -(__int64)(punkSite != 0LL)));
      sub_1800691A0((__int64)punkSite);
      v10 = sub_1800CE3CC(punkSite, 0, a2, a3);
    }
    v6 = v10;
    goto LABEL_17;
  }
  return (unsigned int)v6;
}
