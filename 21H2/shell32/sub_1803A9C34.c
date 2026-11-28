/*
 * XREFs of sub_1803A9C34 @ 0x1803A9C34
 * Callers:
 *     sub_18022D20C @ 0x18022D20C (sub_18022D20C.c)
 *     sub_1803A7EBC @ 0x1803A7EBC (sub_1803A7EBC.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180398C8C @ 0x180398C8C (sub_180398C8C.c)
 */

_BOOL8 __fastcall sub_1803A9C34(__int64 a1, HWND a2)
{
  int v4; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-238h] BYREF
  IDataObject *pdtInner; // [rsp+38h] [rbp-230h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = CoCreateInstance(&stru_180624C70, 0LL, 3u, &stru_180635B60, &ppv);
  if ( v4 >= 0 )
  {
    v4 = sub_180092E30(pszPath, 261LL, a1);
    if ( v4 >= 0 )
    {
      v4 = PathCchAddBackslash(pszPath, 0x105uLL);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, pszPath);
        if ( v4 >= 0 )
        {
          v4 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, IDataObject **))ppv)(ppv, &stru_180620D60, &pdtInner);
          if ( v4 >= 0 )
          {
            EnableWindow(a2, 0);
            v4 = sub_180398C8C(pdtInner);
            EnableWindow(a2, 1);
            ((void (__fastcall *)(IDataObject *))pdtInner->lpVtbl->Release)(pdtInner);
          }
        }
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4 >= 0;
}
