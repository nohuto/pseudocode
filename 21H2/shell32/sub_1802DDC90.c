/*
 * XREFs of sub_1802DDC90 @ 0x1802DDC90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x180231D30 (SHELL32_851.c)
 *     sub_1802DF66C @ 0x1802DF66C (sub_1802DF66C.c)
 */

__int64 __fastcall sub_1802DDC90(__int64 a1, __int64 a2, LPWSTR *a3)
{
  int v5; // ebx
  LPCWSTR psz; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = sub_1802DF66C(a1 - 16);
  if ( v5 >= 0 )
  {
    v5 = SHELL32_851((__int128 *)(a1 + 12), (__int64)&stru_18061C5F8, (__int64)&v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v8 + 80LL))(v8, &psz);
      if ( v5 >= 0 )
      {
        v5 = SHStrDupW(psz, a3);
        CoTaskMemFree((LPVOID)psz);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
