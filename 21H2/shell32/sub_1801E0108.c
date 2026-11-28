/*
 * XREFs of sub_1801E0108 @ 0x1801E0108
 * Callers:
 *     sub_1800C8710 @ 0x1800C8710 (sub_1800C8710.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (*sub_1801E0108())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))qword_180705E38;
  if ( qword_180705E38 )
    return (__int64 (*)(void))result();
  result = (__int64 (*)(void))qword_180705E40;
  if ( qword_180705E40 )
    return (__int64 (*)(void))result();
  return result;
}
