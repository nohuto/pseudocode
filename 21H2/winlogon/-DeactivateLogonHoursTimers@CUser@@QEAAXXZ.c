/*
 * XREFs of ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x1400070C0
 * Callers:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140006960 (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013AC0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074E80 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007E060 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WaitForAndDeleteTimer @ 0x1400997A4 (WaitForAndDeleteTimer.c)
 */

void __fastcall CUser::DeactivateLogonHoursTimers(CUser *this)
{
  if ( *((_QWORD *)this + 34) )
    WaitForAndDeleteTimer();
  if ( *((_QWORD *)this + 35) )
    WaitForAndDeleteTimer();
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
  }
}
