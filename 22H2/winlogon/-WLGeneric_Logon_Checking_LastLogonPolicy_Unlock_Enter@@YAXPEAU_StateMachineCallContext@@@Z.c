/*
 * XREFs of ?WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D150
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 */

void __fastcall WLGeneric_Logon_Checking_LastLogonPolicy_Unlock_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x51u, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  Checking_LastLogonPolicy(a1, 1);
}
