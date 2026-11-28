/*
 * XREFs of ?WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140080EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400091E4 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002509C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002F620 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z @ 0x140081118 (-WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE.c)
 */

__int64 __fastcall WLGeneric_PowerTransition_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  enum POWER_ACTION v2; // edi
  enum _SYSTEM_POWER_STATE v3; // esi
  void *v4; // rdx
  __int64 v5; // r8
  char v6; // r9

  v1 = *((_QWORD *)a1 + 1);
  v2 = *((_DWORD *)a1 + 12);
  v3 = *((_DWORD *)a1 + 13);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids);
  }
  WlDisplayPowerMessageStatus((struct _WLSM_GLOBAL_CONTEXT *)v1, v2, v3, 0);
  WlAccessibilitySwitchDesktop(v1, 0LL, 0, 0);
  if ( !CSession::IsBoundToConsole(*(CSession **)(v1 + 16)) )
    WinStationDisconnectWrapper((CGlobalStore **)v1, v4, v5, v6);
  *(_DWORD *)(*(_QWORD *)(v1 + 32) + 516LL) = 1;
  return WlStateMachineSetSignal(0LL, 0LL);
}
