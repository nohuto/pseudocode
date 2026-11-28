/*
 * XREFs of ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140014B60
 * Callers:
 *     <none>
 * Callees:
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140014BF0 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 */

void __fastcall WLGeneric_Welcome_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Stop);
}
