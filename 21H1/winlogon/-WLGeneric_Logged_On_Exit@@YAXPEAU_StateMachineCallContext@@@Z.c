/*
 * XREFs of ?WLGeneric_Logged_On_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000F950
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Logged_On_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 236LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
  }
  WaitForSingleObject(a1[4], 0xFFFFFFFF);
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  g_SafeToSwitch = 0;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
}
