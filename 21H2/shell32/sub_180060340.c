/*
 * XREFs of sub_180060340 @ 0x180060340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_180060340(__int64 a1, __int64 a2, __int64 a3))(__int64, __int64, __int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, __int64, __int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))qword_180705590;
  LODWORD(a2) = a2 | 0x40000000;
  if ( qword_180705590 )
    return (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))result(a1, a2, a3, 0LL);
  result = (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))qword_180705DF8;
  if ( qword_180705DF8 )
    return (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))result(a1, a2, a3, 0LL);
  return result;
}
