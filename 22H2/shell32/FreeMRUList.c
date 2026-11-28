/*
 * XREFs of FreeMRUList @ 0x1800A7A58
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1800133B8 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800A76B4 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180104934 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ??_GCACLMRU@@AEAAPEAXI@Z @ 0x180104CD0 (--_GCACLMRU@@AEAAPEAXI@Z.c)
 *     ??1CMRUEnumHandlers@@QEAA@XZ @ 0x1802462A8 (--1CMRUEnumHandlers@@QEAA@XZ.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18028C71C (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802A6738 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall FreeMRUList(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1806FFCA0;
  if ( qword_1806FFCA0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806FFCA0, (const CHAR *)0x98);
    result = (__int64 (__fastcall *)(__int64))qword_1806FFCA0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
