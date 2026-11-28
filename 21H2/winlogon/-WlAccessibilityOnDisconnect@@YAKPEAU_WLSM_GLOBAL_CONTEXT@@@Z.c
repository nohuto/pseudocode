/*
 * XREFs of ?WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400691F0
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074E80 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007E060 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14002754C (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilityOnDisconnect(CSession **a1)
{
  unsigned int v1; // eax
  unsigned int v2; // ebx
  CMachine *v3; // rcx

  v1 = CSession::TerminateAtJob(a1[2]);
  v2 = v1;
  if ( !v1 )
  {
    v2 = 0;
    goto LABEL_7;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 101LL, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids, v1);
LABEL_7:
    v3 = WPP_GLOBAL_Control;
  }
  if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x40000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v3 + 2), 102LL, &WPP_aec3986f4a593db2d13693a6c398e668_Traceguids, v2);
  return v2;
}
