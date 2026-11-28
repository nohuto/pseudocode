/*
 * XREFs of sub_1804BB700 @ 0x1804BB700
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804BCF80 @ 0x1804BCF80 (sub_1804BCF80.c)
 */

__int64 __fastcall sub_1804BB700(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int64 v8; // rcx
  LPCWCH lpString1; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  if ( a6 >= 0
    && a7
    && (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)a3 + 40LL))(a3, 2147844096LL, &lpString1) >= 0 )
  {
    if ( (SHELL32_850(*(WCHAR **)(a1 + 40), lpString1) & 4) != 0
      && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a7 + 40LL))(a7, 2147844096LL, &pv) >= 0 )
    {
      if ( *(_DWORD *)(a1 + 52) )
        *(_DWORD *)(a1 + 56) = 1;
      sub_1804BCF80(v8, lpString1);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree((LPVOID)lpString1);
  }
  return 0LL;
}
