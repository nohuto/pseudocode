/*
 * XREFs of ?WLGeneric_CAD_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140073200
 * Callers:
 *     <none>
 * Callees:
 *     WluiReleaseUI @ 0x14001D168 (WluiReleaseUI.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x1400305D4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 */

void __fastcall WLGeneric_CAD_Return_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rcx

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xF5u, (__int64)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 228LL) )
  {
    WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
    WluiReleaseUI();
  }
  WlStateMachineSetSignal(0, 0LL);
}
