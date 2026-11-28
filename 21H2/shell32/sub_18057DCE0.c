/*
 * XREFs of sub_18057DCE0 @ 0x18057DCE0
 * Callers:
 *     sub_1804D98D0 @ 0x1804D98D0 (sub_1804D98D0.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18057DCE0(__int64 a1, __int64 a2))(__int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64))qword_180700E30;
  if ( qword_180700E30 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E30, (const CHAR *)0x19E);
    result = (__int64 (__fastcall *)(__int64, __int64))qword_180700E30;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64))result(a1, a2);
  return result;
}
