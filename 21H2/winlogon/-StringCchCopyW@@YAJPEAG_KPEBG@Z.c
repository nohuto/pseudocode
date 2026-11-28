/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14003760C
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x140002930 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14001B430 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14001F5F0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x14001FE60 (-UpdateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x1400209F0 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x140022C00 (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 *     ?WppStart@@YAKEK@Z @ 0x1400329DC (-WppStart@@YAKEK@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400367A4 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400369B8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140037550 (-WMsgNotifyHandler@@YAHKKPEBGPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14006BA10 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006EE60 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x1400702D4 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x1400774B4 (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x14007FDB8 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x1400823D4 (-ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z.c)
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x1400861EC (-UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z.c)
 *     ?PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z @ 0x140087C6C (-PublishWnfNotificationForTraceCollection@@YAJKPEBG@Z.c)
 *     ?RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z @ 0x14008A738 (-RegQuerySZ@CUser@@QEAAKPEBG00PEAGK@Z.c)
 *     ?CustomParseLookupName@@YAKPEBGPEAPEAG@Z @ 0x14009304C (-CustomParseLookupName@@YAKPEBGPEAPEAG@Z.c)
 *     ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z @ 0x140094468 (-GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z.c)
 *     ParseUserInfo @ 0x140094AD0 (ParseUserInfo.c)
 *     ?FoundDebugger@@YAHPEAGH@Z @ 0x140098DD4 (-FoundDebugger@@YAHPEAGH@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x140037650 (StringCopyWorkerW.c)
 */

__int64 __fastcall StringCchCopyW(unsigned __int16 *a1, size_t a2, size_t *a3)
{
  int v3; // r9d
  size_t v5; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( a2 - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)StringCopyWorkerW(a1, a2, a3, (STRSAFE_PCNZWCH)a3, v5);
  }
  return (unsigned int)v3;
}
