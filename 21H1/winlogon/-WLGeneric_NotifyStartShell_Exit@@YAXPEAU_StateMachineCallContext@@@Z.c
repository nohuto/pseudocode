/*
 * XREFs of ?WLGeneric_NotifyStartShell_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400101B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WLGeneric_NotifyStartShell_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 189LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
  }
}
