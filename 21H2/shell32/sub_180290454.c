/*
 * XREFs of sub_180290454 @ 0x180290454
 * Callers:
 *     sub_1802907E0 @ 0x1802907E0 (sub_1802907E0.c)
 *     sub_1804746C0 @ 0x1804746C0 (sub_1804746C0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180075920 @ 0x180075920 (sub_180075920.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180290454(__int64 a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  int v8; // edi
  __int64 v9; // rax
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF
  int v12; // [rsp+50h] [rbp-18h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  v12 = -1;
  v8 = sub_180075920((__int64)&unk_180625D40, 0LL, (__int64)&stru_18061DF68, (__int64)&v11);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)v11 + 328LL))(
           v11,
           (unsigned int)a2,
           HIDWORD(a2),
           a3,
           1,
           1);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v11 + 32LL))(
             v11,
             0xFFFFFFFFLL,
             a1,
             &v12);
      if ( v8 >= 0 )
      {
        v9 = v11;
        v11 = 0LL;
        *a4 = v9;
      }
    }
  }
  sub_180006170(&v11);
  return (unsigned int)v8;
}
