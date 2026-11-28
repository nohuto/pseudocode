/*
 * XREFs of ?WLGeneric_NotifyStartShell_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140035740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WLGeneric_NotifyStartShell_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 190LL, &WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
}
