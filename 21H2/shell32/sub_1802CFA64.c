/*
 * XREFs of sub_1802CFA64 @ 0x1802CFA64
 * Callers:
 *     sub_1802CFBE0 @ 0x1802CFBE0 (sub_1802CFBE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1802CFA64(__int64 a1, __int64 a2)
{
  int v3; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 80LL))(a2, &v3) < 0 )
    return 0;
  else
    return BYTE1(v3) & 1;
}
