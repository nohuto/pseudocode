/*
 * XREFs of ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000E460
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Logon_Checking_LastLogonPolicy_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids);
  }
  Checking_LastLogonPolicy(a1, 0);
}
