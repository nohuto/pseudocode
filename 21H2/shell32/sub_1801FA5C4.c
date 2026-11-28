/*
 * XREFs of sub_1801FA5C4 @ 0x1801FA5C4
 * Callers:
 *     sub_1801FC4C0 @ 0x1801FC4C0 (sub_1801FC4C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ECAA8 @ 0x1801ECAA8 (sub_1801ECAA8.c)
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall sub_1801FA5C4(__int64 a1, __int64 a2)
{
  int result; // eax
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+28h] [rbp-20h] BYREF

  result = sub_1801F58D0(a1 + 132, &v4);
  if ( result >= 0 )
  {
    v5 = 0LL;
    result = sub_1801ECAA8(a2, &stru_180637638, &stru_1806348C8, &v5);
    if ( result >= 0 )
      result = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a2, v4);
    if ( v5 )
      return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
