/*
 * XREFs of sub_1802BD2B8 @ 0x1802BD2B8
 * Callers:
 *     sub_1802BD0F8 @ 0x1802BD0F8 (sub_1802BD0F8.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180075920 @ 0x180075920 (sub_180075920.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BD2B8(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  *a5 = 0LL;
  v8 = 0LL;
  v6 = sub_180075920((__int64)&xmmword_18061DF78, 0LL, (__int64)&stru_18061DF68, (__int64)&v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)v8 + 328LL))(
           v8,
           a3,
           a3,
           32LL,
           1,
           1);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 152LL))(v8, 1LL);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v8)(v8, &stru_18061DF68, a5);
    }
  }
  sub_180006170(&v8);
  return (unsigned int)v6;
}
