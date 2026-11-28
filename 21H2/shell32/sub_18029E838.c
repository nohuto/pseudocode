/*
 * XREFs of sub_18029E838 @ 0x18029E838
 * Callers:
 *     sub_180033890 @ 0x180033890 (sub_180033890.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029E384 @ 0x18029E384 (sub_18029E384.c)
 */

__int64 __fastcall sub_18029E838(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IUnknown **),
        unsigned int a2,
        __int64 a3,
        _QWORD *a4)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  void *v12; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = (**a1)(a1, &riid, &punk);
  if ( v6 >= 0 )
  {
    do
    {
      v6 = SHGetIDListFromObject(punk, &ppidl);
      if ( v6 < 0 )
        break;
      v6 = sub_18029E384(&ppidl->mkid.cb, v7, &pv, v8, &v12);
      if ( v6 >= 0 )
      {
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        v6 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD, const IID *, IUnknown **))(*(_QWORD *)v12 + 24LL))(
               v12,
               pv,
               a2,
               &riid,
               &punk);
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      CoTaskMemFree(ppidl);
    }
    while ( v6 >= 0 );
    if ( v6 == -2147467262 )
      v6 = ((__int64 (__fastcall *)(IUnknown *, const IID *, _QWORD *))punk->lpVtbl->QueryInterface)(punk, &riid, a4);
    sub_180034C18((__int64 *)&punk);
  }
  return (unsigned int)v6;
}
