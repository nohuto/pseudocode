/*
 * XREFs of ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075A70
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x140007C4C (-FreeWebDialogUri@CGlobalStore@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400166B0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14002509C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400376A8 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140069E44 (-WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400738A8 (-LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiPrepareWebDialog @ 0x14009F548 (WluiPrepareWebDialog.c)
 *     WluiWaitForWebDialogComplete @ 0x14009FA70 (WluiWaitForWebDialogComplete.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400A1874 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Request_Web_Unlock_Credz_Execute(struct _StateMachineCallContext *a1, __int64 a2)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rdi
  unsigned int v3; // esi
  char v4; // r14
  CMachine *v5; // rcx
  __int64 v6; // rbx
  unsigned __int16 v7; // dx
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  int v15; // ebx

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = 1;
  v4 = 1;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 160LL);
  if ( !*(_DWORD *)(*((_QWORD *)v2 + 2) + 192LL) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v5, a2);
    v5 = WPP_GLOBAL_Control;
  }
  if ( !v6 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v5, a2);
    v5 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 192LL) )
  {
    if ( v6 )
    {
      v8 = WluiPrepareWebDialog(v6);
      v9 = v8;
      if ( v8 )
        MicrosoftTelemetryAssertTriggeredArgs((int)"LogonUI.exe", v8, 0);
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x42u,
            (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
            v9);
        }
      }
      else
      {
        WlAccessibilitySwitchDesktop((__int64)v2, 2LL, 0, 0);
        v12 = *((_QWORD *)v2 + 2);
        if ( *(_DWORD *)(v12 + 372) )
        {
          WlAccessibilitySessionSwitchToPostSwitch(v2, v10, v11);
          *(_DWORD *)(*((_QWORD *)v2 + 2) + 372LL) = 0;
          v12 = *((_QWORD *)v2 + 2);
        }
        LockWindowStation(*(_QWORD *)(v12 + 96));
        if ( (unsigned int)(*(_DWORD *)(*((_QWORD *)v2 + 4) + 520LL) - 1) <= 1 )
        {
          v13 = LaunchNewCandidateUseSession(v2);
          if ( v13 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x43u,
                (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
                v13);
            }
          }
        }
        v14 = WluiWaitForWebDialogComplete();
        v15 = v14;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x44u,
            (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids,
            v14);
        }
        if ( v15 && v15 != 1223 && v15 != 995 )
          MicrosoftTelemetryAssertTriggeredArgs((int)"LogonUI.exe", v15, 0);
        UnlockWindowStation(*(_QWORD *)(*((_QWORD *)v2 + 2) + 96LL));
        WlAccessibilitySwitchDesktop((__int64)v2, 0LL, 0, 0);
        if ( v15 )
        {
          if ( v15 == 995 )
          {
            v4 = 0;
          }
          else if ( v15 == 1223 )
          {
            v3 = 38;
          }
        }
        else
        {
          v3 = 37;
        }
      }
    }
    else if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x4000) != 0 && *((_BYTE *)v5 + 25) >= 2u )
    {
      v7 = 65;
      goto LABEL_14;
    }
  }
  else if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x4000) != 0 && *((_BYTE *)v5 + 25) >= 2u )
  {
    v7 = 64;
LABEL_14:
    WPP_SF_(*((_QWORD *)v5 + 2), v7, (__int64)&WPP_1fd0771f7f8e3803d0b7ce6428e47f02_Traceguids);
  }
  CGlobalStore::FreeWebDialogUri(*(CGlobalStore **)v2);
  if ( v4 )
    WlStateMachineSetSignal(v3, 0LL);
  return 0LL;
}
