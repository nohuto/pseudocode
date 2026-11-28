/*
 * XREFs of sub_180201FFC @ 0x180201FFC
 * Callers:
 *     sub_1802026A0 @ 0x1802026A0 (sub_1802026A0.c)
 *     sub_180202EE8 @ 0x180202EE8 (sub_180202EE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 */

__int64 __fastcall sub_180201FFC(_QWORD *a1)
{
  signed int v1; // eax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*a1 + 48LL))(*a1, &v3);
  if ( v1 < 0 )
    sub_1801E06CC(v1);
  return v3;
}
