/*
 * XREFs of sub_1804BBE88 @ 0x1804BBE88
 * Callers:
 *     sub_1804BAD90 @ 0x1804BAD90 (sub_1804BAD90.c)
 *     sub_1804BB7F0 @ 0x1804BB7F0 (sub_1804BB7F0.c)
 *     sub_1804BB910 @ 0x1804BB910 (sub_1804BB910.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804BC57C @ 0x1804BC57C (sub_1804BC57C.c)
 */

__int64 __fastcall sub_1804BBE88(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v5 = sub_1804BC57C(a1, a2, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a3 + 144LL))(
           a3,
           v7,
           (a1 + 8) & -(__int64)(a1 != 0));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
