/*
 * XREFs of sub_1803C5B90 @ 0x1803C5B90
 * Callers:
 *     sub_1803C5C60 @ 0x1803C5C60 (sub_1803C5C60.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180033BF0 @ 0x180033BF0 (sub_180033BF0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803C5B90(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147647488LL, &pv);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v6 = sub_180033BF0(a1, (const WCHAR *)pv, &v9);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 104LL))(v9, a2, a3);
    CoTaskMemFree(pv);
    sub_1800056F0(&v9);
  }
  return (unsigned int)v6;
}
