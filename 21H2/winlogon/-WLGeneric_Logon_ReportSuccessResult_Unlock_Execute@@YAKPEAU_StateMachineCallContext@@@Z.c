/*
 * XREFs of ?WLGeneric_Logon_ReportSuccessResult_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007ECE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 */

unsigned int __fastcall WLGeneric_Logon_ReportSuccessResult_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x41u, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  return Logon_ReportSuccessResult(a1, 1);
}
