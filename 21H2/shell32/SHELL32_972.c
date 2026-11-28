/*
 * XREFs of SHELL32_972 @ 0x180268870
 * Callers:
 *     sub_1804B5430 @ 0x1804B5430 (sub_1804B5430.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180093FF0 @ 0x180093FF0 (sub_180093FF0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180268CB4 @ 0x180268CB4 (sub_180268CB4.c)
 */

__int64 __fastcall SHELL32_972(int a1, IUnknown *a2, unsigned int a3, unsigned int a4, __int64 a5, _QWORD *a6)
{
  __int64 v10; // rdx
  HRESULT v11; // ebx
  __int64 v12; // r8
  HRESULT v13; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-10h] BYREF

  *a6 = 0LL;
  v11 = SHCoCreateInstance_0(0LL, &stru_180625B80, 0LL, &stru_180620D80, &ppv);
  if ( v11 >= 0 )
  {
    if ( a4 )
      v11 = sub_180268CB4(ppv, a3, a4);
    if ( v11 >= 0 )
    {
      if ( (ppidl = 0LL, a1 == 1)
        && (int)sub_180093FF0((__int64)a2, v10, v12, &punk) >= 0
        && (v13 = SHGetIDListFromObject(punk, &ppidl),
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk),
            v13 >= 0)
        || (v11 = SHGetIDListFromObject(a2, &ppidl), v11 >= 0) )
      {
        v11 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST))(*(_QWORD *)ppv + 40LL))(ppv, ppidl);
        if ( v11 >= 0 )
          v11 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a5, a6);
        CoTaskMemFree(ppidl);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v11;
}
