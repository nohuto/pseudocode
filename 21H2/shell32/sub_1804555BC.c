/*
 * XREFs of sub_1804555BC @ 0x1804555BC
 * Callers:
 *     sub_180038A50 @ 0x180038A50 (sub_180038A50.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180455790 @ 0x180455790 (sub_180455790.c)
 *     sub_180455B70 @ 0x180455B70 (sub_180455B70.c)
 *     sub_180537060 @ 0x180537060 (sub_180537060.c)
 */

__int64 __fastcall sub_1804555BC(IUnknown *punkSite, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  struct IUnknownVtbl *lpVtbl; // rcx
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = sub_180455790(punkSite, 0);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    lpVtbl = punkSite[77].lpVtbl;
    if ( !lpVtbl )
      lpVtbl = punkSite[67].lpVtbl;
    if ( (*((int (__fastcall **)(struct IUnknownVtbl *, struct IUnknownVtbl *, const IID *, __int64 *))lpVtbl->QueryInterface
          + 8))(
           lpVtbl,
           punkSite[78].lpVtbl,
           &stru_18061F440,
           &v10) < 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v11)(v11, a2, a3);
    }
    else
    {
      v13[0] = v11;
      v13[1] = v10;
      v6 = sub_180537060(v13, v8, &stru_18061F440, &v12);
      if ( v6 >= 0 )
      {
        v6 = sub_180455B70(punkSite, (__int64)a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v6;
}
