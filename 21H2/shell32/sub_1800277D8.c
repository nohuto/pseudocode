/*
 * XREFs of sub_1800277D8 @ 0x1800277D8
 * Callers:
 *     sub_1800273FC @ 0x1800273FC (sub_1800273FC.c)
 *     sub_180284130 @ 0x180284130 (sub_180284130.c)
 *     sub_18051EBD0 @ 0x18051EBD0 (sub_18051EBD0.c)
 *     sub_180522420 @ 0x180522420 (sub_180522420.c)
 * Callees:
 *     sub_180027B40 @ 0x180027B40 (sub_180027B40.c)
 *     sub_180027EF0 @ 0x180027EF0 (sub_180027EF0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180282704 @ 0x180282704 (sub_180282704.c)
 */

__int64 __fastcall sub_1800277D8(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( (int)sub_180027EF0(a1, &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v3 + 48LL))(v3, 1891631104LL, &v4) >= 0
      && (v4 & 0x60000000) == 0x60000000
      && (v4 & 0x400000) == 0
      && (v4 & 0x10800000) != 0
      && !(unsigned int)sub_180027B40(v3)
      || (unsigned int)sub_180282704(v3) )
    {
      v1 = 1;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
