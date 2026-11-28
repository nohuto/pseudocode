/*
 * XREFs of WPP_SF_S @ 0x14006A90C
 * Callers:
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x140004790 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005B60 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400074F0 (-NotifyUserPresenceOnDesktopForDMAProtection@@YAXHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x140013EE0 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400166C0 (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140017B80 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     NotifyLoadConfiguration @ 0x140018E60 (NotifyLoadConfiguration.c)
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x14001A570 (-AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x14001A7A0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14001AF20 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x1400204E0 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x140022684 (-UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140022DDC (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ??1CGlobalStore@@UEAA@XZ @ 0x140025244 (--1CGlobalStore@@UEAA@XZ.c)
 *     ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x14002568C (-FreeWebDialogUri@CGlobalStore@@QEAAXXZ.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002C830 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400343C0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400690C8 (-WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140079D4C (-ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007DD90 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x1400844A4 (-ExecuteSetup@@YAKPEAX@Z.c)
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x14008738C (-GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ.c)
 *     ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x14008AD10 (-DisplayMessage_Callback@@YAXPEAXPEBG@Z.c)
 *     ?EasEngineLogFunction@@YAXKPEAG@Z @ 0x140091E20 (-EasEngineLogFunction@@YAXKPEAG@Z.c)
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x140094C84 (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     ?FoundDebugger@@YAHPEAGH@Z @ 0x140097754 (-FoundDebugger@@YAHPEAGH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)&a4[2 * v4] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
