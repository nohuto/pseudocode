/*
 * XREFs of sub_180552D14 @ 0x180552D14
 * Callers:
 *     sub_180552920 @ 0x180552920 (sub_180552920.c)
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180552D14(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  int (__fastcall *v6)(__int64, _QWORD, __int64, __int64 *, const IID *, _QWORD, __int64 *); // rax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszFile[264]; // [rsp+60h] [rbp-A0h] BYREF

  v10 = a3;
  v5 = 1;
  if ( *(_QWORD *)(a1 + 120) )
  {
    v6 = *(int (__fastcall **)(__int64, _QWORD, __int64, __int64 *, const IID *, _QWORD, __int64 *))(*(_QWORD *)a2 + 80LL);
    pszFile[0] = 0;
    if ( v6(a2, 0LL, 1LL, &v10, &stru_180620D80, 0LL, &v9) < 0 )
    {
      SHELL32_757(a2, v10, 32769LL, pszFile, 0x104u);
    }
    else
    {
      if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v9 + 32LL))(v9, &pv) >= 0 )
      {
        sub_18008AEDC((ITEMIDLIST *)pv, 0x8001u, pszFile, 0x104u, 0LL);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( pszFile[0] )
      return PathMatchSpecW(pszFile, *(LPCWSTR *)(a1 + 120));
  }
  return v5;
}
