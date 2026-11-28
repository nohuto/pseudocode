/*
 * XREFs of sub_1800E0FBC @ 0x1800E0FBC
 * Callers:
 *     sub_1800E1340 @ 0x1800E1340 (sub_1800E1340.c)
 *     SHELL32_888 @ 0x1802DA0E0 (SHELL32_888.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1800E0FBC(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(__int64, __int64, _QWORD, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_180700D28;
  if ( qword_180700D28 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700D28, (const CHAR *)0x19B);
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_180700D28;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))result(a1, a2, 0LL, a4);
  return result;
}
