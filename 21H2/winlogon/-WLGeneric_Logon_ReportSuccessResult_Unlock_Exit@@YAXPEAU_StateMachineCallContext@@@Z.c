/*
 * XREFs of ?WLGeneric_Logon_ReportSuccessResult_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007ED40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 */

void __fastcall WLGeneric_Logon_ReportSuccessResult_Unlock_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x42u, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  AbortBlockedThread(*((struct _WLSM_GLOBAL_CONTEXT **)a1 + 1), *((void **)a1 + 4));
}
