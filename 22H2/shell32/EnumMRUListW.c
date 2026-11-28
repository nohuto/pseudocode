/*
 * XREFs of EnumMRUListW @ 0x180104FC8
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180104934 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x180104E40 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x180104F90 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x1802A75A0 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x1803E6A50 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumMRUListW(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _QWORD); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1806FFD18;
  if ( qword_1806FFD18 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806FFD18, (const CHAR *)0x193);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1806FFD18;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
