/*
 * XREFs of sub_18057D630 @ 0x18057D630
 * Callers:
 *     SHOpenPropSheetW @ 0x1802DAAE0 (SHOpenPropSheetW.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_18057D630(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180700E80;
  if ( qword_180700E80 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E80, (const CHAR *)0xA5);
    result = (__int64 (__fastcall *)(__int64))qword_180700E80;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
