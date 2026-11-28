/*
 * XREFs of sub_1804B7258 @ 0x1804B7258
 * Callers:
 *     sub_1804B4E40 @ 0x1804B4E40 (sub_1804B4E40.c)
 *     sub_1804B5430 @ 0x1804B5430 (sub_1804B5430.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CDDB0 @ 0x1802CDDB0 (sub_1802CDDB0.c)
 *     sub_1803B6E7C @ 0x1803B6E7C (sub_1803B6E7C.c)
 */

__int64 __fastcall sub_1804B7258(__int64 a1, IUnknown *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  PCWSTR v6; // rbx
  const WCHAR *v7; // rax
  __int64 v8; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-50h] BYREF
  PCWSTR pszPath; // [rsp+38h] [rbp-38h] BYREF
  PCWSTR ppszServer; // [rsp+40h] [rbp-30h] BYREF
  WCHAR pszStr2[16]; // [rsp+48h] [rbp-28h] BYREF

  v5 = ((__int64 (__fastcall *)(IUnknown *, __int64, PCWSTR *))a2->lpVtbl[1].Release)(a2, 2147844096LL, &pszPath);
  if ( v5 >= 0 )
  {
    v6 = pszPath;
    if ( (int)sub_1802CDDB0(pszPath, v4, pszStr2, 0x10u) >= 0 )
    {
      if ( (unsigned int)sub_1803B6E7C(pszStr2) )
      {
        if ( PathIsUNCEx(pszPath, &ppszServer) )
        {
          v7 = StrChrW_0(ppszServer, 0x5Cu);
          ppszServer = v7;
          if ( v7 )
            v6 = v7;
        }
      }
    }
    v8 = *(_QWORD *)(a1 + 40);
    v10[2] = 0LL;
    v10[0] = 31LL;
    v10[1] = v6;
    v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, L"p", v10);
    if ( v5 >= 0 )
      IUnknown_Set((IUnknown **)(a1 + 72), a2);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)v5;
}
