/*
 * XREFs of sub_18023A698 @ 0x18023A698
 * Callers:
 *     sub_1802354D4 @ 0x1802354D4 (sub_1802354D4.c)
 *     sub_18023A728 @ 0x18023A728 (sub_18023A728.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023A728 @ 0x18023A728 (sub_18023A728.c)
 *     sub_18023A7F0 @ 0x18023A7F0 (sub_18023A7F0.c)
 */

__int64 __fastcall sub_18023A698(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v7) >= 0 && v7 >= 0 )
  {
    if ( v7 <= 2 )
      return (unsigned int)sub_18023A728(a1, a2);
    if ( v7 == 3 )
      return (unsigned int)sub_18023A7F0(a1, a2);
  }
  return v4;
}
