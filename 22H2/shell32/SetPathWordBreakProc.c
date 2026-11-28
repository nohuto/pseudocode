/*
 * XREFs of SetPathWordBreakProc @ 0x18057CB98
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804AE720 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall SetPathWordBreakProc(__int64 a1))(__int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64))qword_1806FFE08;
  if ( qword_1806FFE08 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806FFE08, (const CHAR *)0x180);
    result = (__int64 (__fastcall *)(__int64, __int64))qword_1806FFE08;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64))result(a1, 1LL);
  return result;
}
