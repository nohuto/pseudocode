/*
 * XREFs of sub_1800CA3AC @ 0x1800CA3AC
 * Callers:
 *     sub_1800C9AB0 @ 0x1800C9AB0 (sub_1800C9AB0.c)
 *     sub_180120C40 @ 0x180120C40 (sub_180120C40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (*sub_1800CA3AC())(void)
{
  __int64 (*result)(void); // rax

  result = (__int64 (*)(void))qword_180705590;
  if ( qword_180705590 )
    return (__int64 (*)(void))result();
  result = (__int64 (*)(void))qword_180705DF8;
  if ( qword_180705DF8 )
    return (__int64 (*)(void))result();
  return result;
}
