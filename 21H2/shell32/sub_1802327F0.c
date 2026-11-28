/*
 * XREFs of sub_1802327F0 @ 0x1802327F0
 * Callers:
 *     sub_1800ACC2C @ 0x1800ACC2C (sub_1800ACC2C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802327F0(__int64 *a1)
{
  __int64 v1; // rax
  int v2; // eax
  unsigned int v3; // ecx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *a1;
  v5 = 1077936129;
  v2 = (*(__int64 (__fastcall **)(__int64 *, __int64, int *))(v1 + 48))(a1, 1077936129LL, &v5);
  v3 = 0;
  if ( v2 >= 0 )
    return v5 == 4194305;
  return v3;
}
