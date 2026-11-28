/*
 * XREFs of sub_1802C8910 @ 0x1802C8910
 * Callers:
 *     sub_180157A30 @ 0x180157A30 (sub_180157A30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C89F4 @ 0x1802C89F4 (sub_1802C89F4.c)
 *     sub_1802C9D00 @ 0x1802C9D00 (sub_1802C9D00.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802C8910(__int64 a1, __int64 a2)
{
  int v4; // edi
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  if ( !a2
    || (v4 = sub_1802C9D00(0LL, &stru_180634E70, &v7), v4 >= 0)
    && (v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, v7), v4 >= 0) )
  {
    v6 = 0;
    v4 = sub_1802C89F4(a1, a2, &v6);
    if ( a2 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, v7, v6);
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v4;
}
