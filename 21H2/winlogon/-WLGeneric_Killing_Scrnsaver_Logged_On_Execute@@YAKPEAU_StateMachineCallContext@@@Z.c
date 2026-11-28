/*
 * XREFs of ?WLGeneric_Killing_Scrnsaver_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400826F0
 * Callers:
 *     <none>
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140011E50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002509C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x1400849BC (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 */

__int64 __fastcall WLGeneric_Killing_Scrnsaver_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // ebx
  _DWORD v4[140]; // [rsp+40h] [rbp-248h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  memset_0(v4, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_0f3ffcfa4a643f9e14561636d842447f_Traceguids);
  }
  CSession::GetInactivitySettings(*(CSession **)(v1 + 16), (struct _INACTIVITY_SETTINGS *)v4);
  if ( v4[0] == 1 )
  {
    WlAccessibilitySwitchDesktop(v1, 2LL, 0, 0);
    v2 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_0f3ffcfa4a643f9e14561636d842447f_Traceguids);
    }
  }
  else
  {
    v2 = 0;
    g_fIgnoreLockEvent = 1;
    WLEventWrite(&WLEvt_KillingScreenSaverToLockWorkStation_Info);
  }
  return WlStateMachineSetSignal(v2, 0LL);
}
