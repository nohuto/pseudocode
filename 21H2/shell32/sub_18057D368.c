/*
 * XREFs of sub_18057D368 @ 0x18057D368
 * Callers:
 *     sub_1800763C8 @ 0x1800763C8 (sub_1800763C8.c)
 *     sub_180312C04 @ 0x180312C04 (sub_180312C04.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18057D368(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4))(__int64, __int64, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_180700E10;
  if ( qword_180700E10 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E10, (const CHAR *)0x12);
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_180700E10;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))result(a1, a2, a3, a4);
  return result;
}
