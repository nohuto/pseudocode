/*
 * XREFs of sub_180074984 @ 0x180074984
 * Callers:
 *     sub_180074604 @ 0x180074604 (sub_180074604.c)
 *     sub_1804FF9AC @ 0x1804FF9AC (sub_1804FF9AC.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (*sub_180074984())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))qword_180700CD0;
  if ( qword_180700CD0 == -1 )
  {
    sub_180076DF8(&qword_180700CD0, "InitCommonControls");
    result = (__int64 (*)(void))qword_180700CD0;
  }
  if ( result )
    return (__int64 (*)(void))result();
  return result;
}
