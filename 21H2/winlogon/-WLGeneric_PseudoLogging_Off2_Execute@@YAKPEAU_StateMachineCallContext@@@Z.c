/*
 * XREFs of ?WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077800
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14008D6C8 (-CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

__int64 __fastcall WLGeneric_PseudoLogging_Off2_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rbx

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_8098c20c3bcd355b6cd8289c04d01688_Traceguids);
  }
  CleanupLogon(v1);
  return PseudoLogging_Off((CGlobalStore **)v1);
}
