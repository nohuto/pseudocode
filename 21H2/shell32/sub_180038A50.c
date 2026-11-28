/*
 * XREFs of sub_180038A50 @ 0x180038A50
 * Callers:
 *     sub_180210A20 @ 0x180210A20 (sub_180210A20.c)
 *     sub_180455B70 @ 0x180455B70 (sub_180455B70.c)
 * Callees:
 *     sub_180038D30 @ 0x180038D30 (sub_180038D30.c)
 *     sub_18008A994 @ 0x18008A994 (sub_18008A994.c)
 *     sub_1800CFE18 @ 0x1800CFE18 (sub_1800CFE18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804555BC @ 0x1804555BC (sub_1804555BC.c)
 *     sub_1804556E8 @ 0x1804556E8 (sub_1804556E8.c)
 */

__int64 __fastcall sub_180038A50(IUnknown *punkSite, char a2, _QWORD *a3, IUnknown **a4)
{
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  struct IUnknownVtbl *lpVtbl; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  if ( (a2 & 0xF) != 0 )
  {
    if ( (a2 & 0xF) == 1 )
    {
      v17 = *a3 - 136420LL;
      if ( *a3 == 136420LL )
        v17 = a3[1] - 0x46000000000000C0LL;
      if ( !v17 )
        return (unsigned int)sub_1804556E8(punkSite);
      v18 = *a3 - 136436LL;
      if ( *a3 == 136436LL )
        v18 = a3[1] - 0x46000000000000C0LL;
      if ( !v18 )
        return (unsigned int)sub_1804556E8(punkSite);
      v19 = *a3 - 0x11D0EC17BCFCE0A0LL;
      if ( *a3 == 0x11D0EC17BCFCE0A0LL )
        v19 = a3[1] - 0x19270FC9A000108DLL;
      if ( !v19 )
        return (unsigned int)sub_1804556E8(punkSite);
    }
    else if ( (a2 & 0xF) != 2 )
    {
      return (unsigned int)v7;
    }
    return (unsigned int)sub_18008A994((_DWORD)punkSite, a2, 1, (_DWORD)a3, (__int64)a4);
  }
  v8 = *a3 - 136420LL;
  if ( *a3 == 136420LL )
    v8 = a3[1] - 0x46000000000000C0LL;
  if ( !v8 )
    return (unsigned int)sub_1804555BC(punkSite);
  v9 = *a3 - 136436LL;
  if ( *a3 == 136436LL )
    v9 = a3[1] - 0x46000000000000C0LL;
  if ( !v9 )
    return (unsigned int)sub_1804555BC(punkSite);
  v10 = *a3 - 0x11D0EC17BCFCE0A0LL;
  if ( *a3 == 0x11D0EC17BCFCE0A0LL )
    v10 = a3[1] - 0x19270FC9A000108DLL;
  if ( !v10 )
    return (unsigned int)sub_1804555BC(punkSite);
  v11 = *a3 - 132096LL;
  if ( *a3 == 132096LL )
    v11 = a3[1] - 0x46000000000000C0LL;
  if ( v11 )
  {
    v12 = *a3 - 0x11D009EF4706B500LL;
    if ( *a3 == 0x11D009EF4706B500LL )
      v12 = a3[1] + 0x68BB29B03FFF3467LL;
    if ( v12 )
    {
      v13 = *a3 - 0x11D0E38F91A565C1LL;
      if ( *a3 == 0x11D0E38F91A565C1LL )
        v13 = a3[1] + 0x40A3FA365FFF406CLL;
      if ( !v13 )
        goto LABEL_20;
      v20 = *a3 - 0x41C7A0324F77BADDLL;
      if ( *a3 == 0x41C7A0324F77BADDLL )
        v20 = a3[1] - 0x39F10D57440B2FB3LL;
      if ( !v20 )
      {
LABEL_20:
        v7 = sub_1800CFE18(punkSite, &ppv);
        if ( v7 >= 0 )
        {
          v7 = (**(__int64 (__fastcall ***)(void *, _QWORD *, IUnknown **))ppv)(ppv, a3, a4);
          if ( v7 >= 0 )
            IUnknown_SetSite(*a4, punkSite);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      return (unsigned int)v7;
    }
  }
  if ( !punkSite[122].lpVtbl && SHCoCreateInstance_0(0LL, &stru_180625E90, 0LL, &stru_180622280, &ppv) >= 0 )
  {
    sub_180038D30(&punkSite[3], ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  lpVtbl = punkSite[122].lpVtbl;
  if ( lpVtbl )
    return (unsigned int)(*(__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD *, IUnknown **))lpVtbl->QueryInterface)(
                           lpVtbl,
                           a3,
                           a4);
  return (unsigned int)v7;
}
