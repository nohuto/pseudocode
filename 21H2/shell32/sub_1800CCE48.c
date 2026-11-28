/*
 * XREFs of sub_1800CCE48 @ 0x1800CCE48
 * Callers:
 *     sub_180099C20 @ 0x180099C20 (sub_180099C20.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800CCEC4 @ 0x1800CCEC4 (sub_1800CCEC4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800CCE48(int a1, __int64 a2, int a3, int a4)
{
  int v5; // ebx
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v5 = sub_1800CCEC4(a1, a2, a3, a4, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a2 + 280LL))(a2, v7);
  sub_1800056F0((__int64 *)&v7);
  return (unsigned int)v5;
}
