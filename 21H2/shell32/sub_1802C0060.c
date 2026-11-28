/*
 * XREFs of sub_1802C0060 @ 0x1802C0060
 * Callers:
 *     sub_1802C46A0 @ 0x1802C46A0 (sub_1802C46A0.c)
 *     sub_1802C4894 @ 0x1802C4894 (sub_1802C4894.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C0060(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  __int64 (__fastcall ***v7)(_QWORD, void *, _QWORD *); // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, a2, &v7);
  if ( !v5 )
    v5 = (**v7)(v7, &unk_1806328F8, a4);
  sub_1800056F0((__int64 *)&v7);
  return v5;
}
