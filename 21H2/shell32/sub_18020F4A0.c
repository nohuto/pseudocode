/*
 * XREFs of sub_18020F4A0 @ 0x18020F4A0
 * Callers:
 *     sub_18020C340 @ 0x18020C340 (sub_18020C340.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021CB68 @ 0x18021CB68 (sub_18021CB68.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020F4A0(__int64 a1, __int64 a2, __int64 *a3)
{
  int v4; // ebx
  unsigned __int16 *v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v4 = sub_18021CB68(a1 - 8, a2, &v7);
  if ( v4 >= 0 )
  {
    v5 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    v4 = sub_18004BD04(v5, a3);
  }
  sub_1800056F0(&v7);
  return (unsigned int)v4;
}
