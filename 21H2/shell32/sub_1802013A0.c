/*
 * XREFs of sub_1802013A0 @ 0x1802013A0
 * Callers:
 *     sub_1801FFDDC @ 0x1801FFDDC (sub_1801FFDDC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1802013A0(__int64 a1, _DWORD *a2, _BYTE *a3))(_QWORD, _QWORD, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD); // rax

  if ( a3 )
    *a3 = 0;
  if ( a2 )
    *a2 = 0;
  result = qword_180705DE8;
  if ( qword_180705DE8 )
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))qword_180705DE8(a1, a2, a3, 64LL);
  return result;
}
