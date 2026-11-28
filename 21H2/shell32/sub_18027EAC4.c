/*
 * XREFs of sub_18027EAC4 @ 0x18027EAC4
 * Callers:
 *     sub_180287FA4 @ 0x180287FA4 (sub_180287FA4.c)
 *     sub_1802880FC @ 0x1802880FC (sub_1802880FC.c)
 *     sub_180288CA0 @ 0x180288CA0 (sub_180288CA0.c)
 *     sub_18045EB64 @ 0x18045EB64 (sub_18045EB64.c)
 *     sub_18045EDC4 @ 0x18045EDC4 (sub_18045EDC4.c)
 * Callees:
 *     sub_18002EAA0 @ 0x18002EAA0 (sub_18002EAA0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180236894 @ 0x180236894 (sub_180236894.c)
 */

__int64 __fastcall sub_18027EAC4(__int64 *a1, char **a2)
{
  __int64 v2; // rax
  signed int v5; // ebx
  __int64 v6; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPCWSTR lpLocalPath; // [rsp+28h] [rbp-20h] BYREF
  void *v10; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v2 = *a1;
  lpLocalPath = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v2 + 40))(a1, 2147844096LL, &lpLocalPath);
  if ( v5 >= 0 )
  {
    v5 = sub_180236894(lpLocalPath, a2);
    if ( v5 < 0 && (int)sub_18002EAA0((__int64)a1, &riid, &v10) >= 0 )
    {
      v6 = *a1;
      pv = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, LPVOID *))(v6 + 40))(a1, 2147844096LL, &pv);
      if ( v5 >= 0 )
      {
        v5 = sub_180236894((LPCWSTR)pv, a2);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    CoTaskMemFree((LPVOID)lpLocalPath);
  }
  return (unsigned int)v5;
}
