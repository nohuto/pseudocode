/*
 * XREFs of DestroyPropsheetPageArray @ 0x18057C2B0
 * Callers:
 *     SHOpenPropSheetW @ 0x1802D96F0 (SHOpenPropSheetW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall DestroyPropsheetPageArray(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1806FFE00;
  if ( qword_1806FFE00 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806FFE00, (const CHAR *)0xA5);
    result = (__int64 (__fastcall *)(__int64))qword_1806FFE00;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
