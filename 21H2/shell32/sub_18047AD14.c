/*
 * XREFs of sub_18047AD14 @ 0x18047AD14
 * Callers:
 *     sub_180479D78 @ 0x180479D78 (sub_180479D78.c)
 *     sub_18047A0F0 @ 0x18047A0F0 (sub_18047A0F0.c)
 *     sub_1804CB3A0 @ 0x1804CB3A0 (sub_1804CB3A0.c)
 *     sub_1804CB444 @ 0x1804CB444 (sub_1804CB444.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180479B30 @ 0x180479B30 (sub_180479B30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047AD14(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v4 = 0LL;
  if ( (int)sub_180479B30((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32), &v4) >= 0 )
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 24LL))(v4, &v3);
  v1 = v3;
  sub_18001757C(&v4);
  return v1;
}
