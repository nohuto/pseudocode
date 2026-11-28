/*
 * XREFs of sub_18057DEA0 @ 0x18057DEA0
 * Callers:
 *     SHELL32_99 @ 0x1800ACE50 (SHELL32_99.c)
 *     sub_180260044 @ 0x180260044 (sub_180260044.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18057DEA0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4))(__int64, __int64, _QWORD, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_180700E70;
  if ( qword_180700E70 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E70, (const CHAR *)0x155);
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_180700E70;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))result(a1, a2, a3, a4);
  return result;
}
