/*
 * XREFs of sub_1804B5F0C @ 0x1804B5F0C
 * Callers:
 *     sub_1804B2B50 @ 0x1804B2B50 (sub_1804B2B50.c)
 *     sub_1804B4E40 @ 0x1804B4E40 (sub_1804B4E40.c)
 * Callees:
 *     sub_18006554C @ 0x18006554C (sub_18006554C.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B60FC @ 0x1804B60FC (sub_1804B60FC.c)
 */

__int64 __fastcall sub_1804B5F0C(__int64 a1, __int64 a2, __int64 a3)
{
  void **v3; // r14
  int v7; // ebx
  const WCHAR *v8; // rdi
  PCWSTR pszPath; // [rsp+30h] [rbp-258h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-250h] BYREF
  char v12[528]; // [rsp+40h] [rbp-248h] BYREF

  v3 = (void **)(a1 + 72);
  if ( *(_QWORD *)(a1 + 72) )
    return (unsigned int)(**(__int64 (__fastcall ***)(void *, __int64, __int64))*v3)(*v3, a2, a3);
  v7 = sub_18006554C(*(__int64 **)(a1 + 40), (__int64)L"p", (PWSTR *)&pszPath);
  if ( v7 >= 0 )
  {
    v8 = pszPath;
    if ( *pszPath == 92 && pszPath[1] != 92 )
    {
      v7 = sub_1804B60FC(a1 + 16);
      if ( v7 < 0 )
        goto LABEL_10;
      v7 = sub_180093F10(v12, 260LL, (const char *)L"\\\\%s%s", *(_QWORD *)(a1 + 48), pszPath);
      if ( v7 < 0 )
        goto LABEL_10;
      v8 = (const WCHAR *)v12;
    }
    v7 = CreateBindCtx(0, &ppbc);
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemFromParsingName(v8, ppbc, &riid, v3);
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
LABEL_10:
    CoTaskMemFree((LPVOID)pszPath);
    if ( v7 >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(void *, __int64, __int64))*v3)(*v3, a2, a3);
  }
  return (unsigned int)v7;
}
