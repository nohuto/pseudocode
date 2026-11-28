/*
 * XREFs of ?PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140077700
 * Callers:
 *     ?WLGeneric_PseudoLogging_Off1_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400777A0 (-WLGeneric_PseudoLogging_Off1_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077800 (-WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x14006DDC4 (-GetLogoffFlags@CGlobalStore@@QEAAKXZ.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14008F730 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x1400903B4 (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 */

__int64 __fastcall PseudoLogging_Off(CGlobalStore **a1)
{
  unsigned int LogoffFlags; // eax
  unsigned int v2; // eax

  LogoffFlags = CGlobalStore::GetLogoffFlags(*a1);
  if ( (LogoffFlags & 0xB) != 0 && (LogoffFlags & 0x20000) == 0 )
  {
    v2 = LogoffFlagsToShutdownFlags(LogoffFlags);
    InternalInitiateShutdown(0, v2 | 0x23, 0x500FFu, 0LL, 0);
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
