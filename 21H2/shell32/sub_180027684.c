/*
 * XREFs of sub_180027684 @ 0x180027684
 * Callers:
 *     sub_180005D10 @ 0x180005D10 (sub_180005D10.c)
 *     sub_1800273FC @ 0x1800273FC (sub_1800273FC.c)
 *     sub_1800F3848 @ 0x1800F3848 (sub_1800F3848.c)
 *     sub_180220A50 @ 0x180220A50 (sub_180220A50.c)
 *     sub_180284130 @ 0x180284130 (sub_180284130.c)
 * Callees:
 *     sub_1800276CC @ 0x1800276CC (sub_1800276CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180027684(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)sub_1800276CC(a1, 1LL, &v3) >= 0 )
  {
    v1 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
