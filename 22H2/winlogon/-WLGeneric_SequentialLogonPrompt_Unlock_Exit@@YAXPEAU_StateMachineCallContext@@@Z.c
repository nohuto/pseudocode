/*
 * XREFs of ?WLGeneric_SequentialLogonPrompt_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007DD30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 */

void __fastcall WLGeneric_SequentialLogonPrompt_Unlock_Exit(HANDLE *a1, __int64 a2)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Bu, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  WluiAbortUIThread(a1[4], a2);
}
