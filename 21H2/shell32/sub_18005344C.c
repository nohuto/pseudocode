/*
 * XREFs of sub_18005344C @ 0x18005344C
 * Callers:
 *     sub_180164F00 @ 0x180164F00 (sub_180164F00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_18005344C()
{
  __int64 result; // rax

  if ( byte_1807028B0 )
  {
    result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))qword_1807028A8)(&qword_1807028A8, 0LL);
    byte_1807028B0 = 0;
  }
  return result;
}
