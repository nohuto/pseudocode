/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140014C30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 */

void __fastcall WLGeneric_NotifyCreateSession_Exit(HANDLE *a1, __int64 a2)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_b876f79db5bf3595eb6f8c7ba4f943ac_Traceguids);
  }
  WluiAbortUIThread(a1[4], a2);
}
