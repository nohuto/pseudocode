/*
 * XREFs of sub_18057DF18 @ 0x18057DF18
 * Callers:
 *     sub_1804AF960 @ 0x1804AF960 (sub_1804AF960.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18057DF18(__int64 a1))(__int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64))qword_180700E68;
  if ( qword_180700E68 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E68, (const CHAR *)0x180);
    result = (__int64 (__fastcall *)(__int64, __int64))qword_180700E68;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64))result(a1, 1LL);
  return result;
}
