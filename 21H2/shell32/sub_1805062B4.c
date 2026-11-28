/*
 * XREFs of sub_1805062B4 @ 0x1805062B4
 * Callers:
 *     sub_1804F7550 @ 0x1804F7550 (sub_1804F7550.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D2830 @ 0x1800D2830 (sub_1800D2830.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1805062B4(char *pszPath)
{
  __int64 v2; // rdx
  int v3; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = 0LL;
  sub_180018090(&v7);
  v3 = sub_1800D2830(pszPath, v2, &v7);
  if ( v3 >= 0 )
  {
    v3 = CoCreateInstance(&stru_180620788, 0LL, 1u, &stru_180620798, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             v7,
             0LL,
             0LL,
             &v6);
      if ( v3 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  sub_180018090(&v7);
  return v3 >= 0;
}
