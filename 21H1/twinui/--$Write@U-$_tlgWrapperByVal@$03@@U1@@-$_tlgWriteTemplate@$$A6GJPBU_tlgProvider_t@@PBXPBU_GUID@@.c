/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3@Z @ 0x100CD240
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ @ 0x100CB173 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ.c)
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CGHPAUHWND__@@J@Z @ 0x100CBFF0 (-s_EnumWindowsProc@CBamThrottleSettings@@CGHPAUHWND__@@J@Z.c)
 *     ??$OnPriorityUnboostProcessed@AAJAAI@ExperienceHostLoggingTelemetry@@SGXAAJAAI@Z @ 0x100D7009 (--$OnPriorityUnboostProcessed@AAJAAI@ExperienceHostLoggingTelemetry@@SGXAAJAAI@Z.c)
 *     ??$OnPriorityBoostProcessed@AAJAAI@ExperienceHostLoggingTelemetry@@SGXAAJAAI@Z @ 0x100D70D9 (--$OnPriorityBoostProcessed@AAJAAI@ExperienceHostLoggingTelemetry@@SGXAAJAAI@Z.c)
 *     ?BroadcastDVRComponent_ActivateForKGLUpdate_Done@GameDVRTraceProvider@@SGXJK@Z @ 0x101D8FEE (-BroadcastDVRComponent_ActivateForKGLUpdate_Done@GameDVRTraceProvider@@SGXJK@Z.c)
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SGXPAXK@Z @ 0x101D92A5 (-BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SGXPAXK@Z.c)
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SGXPAXI@Z @ 0x101D938D (-BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SGXPAXI@Z.c)
 *     ?EdgeUiInvoked_@EdgeTelemetry@@QBEXII@Z @ 0x10232F1D (-EdgeUiInvoked_@EdgeTelemetry@@QBEXII@Z.c)
 *     ?EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QBEXW4BadgeState@@_N@Z @ 0x1023D415 (-EnterpriseChromeEDPGlyphStateChange_@EnterpriseChromeTelemetry@EnterpriseChrome@@QBEXW4BadgeSta.c)
 *     ??$OnScreenByContactMove@AAJAAJ@InputDialTelemetry@InputDial@@SGXAAJ0@Z @ 0x1028C72C (--$OnScreenByContactMove@AAJAAJ@InputDialTelemetry@InputDial@@SGXAAJ0@Z.c)
 *     ??$OnScreenByContactStart@AAJAAJ@InputDialTelemetry@InputDial@@SGXAAJ0@Z @ 0x1028C779 (--$OnScreenByContactStart@AAJAAJ@InputDialTelemetry@InputDial@@SGXAAJ0@Z.c)
 *     ?DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QAEXW4SHELL_TARGET_IDENTIFIER@@W4OverrideAction@@@Z @ 0x103817C9 (-DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QAEXW4SHELL_TARGET_IDENT.c)
 *     ??$StartEndWindowStates@II@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QAEX$$QAI0@Z @ 0x103898A9 (--$StartEndWindowStates@II@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QAEX$$QAI0@Z.c)
 *     ??$MismatchedElements@AAHAAH@SoftLandingTelemetry@@SGXAAH0@Z @ 0x103A3BC9 (--$MismatchedElements@AAHAAH@SoftLandingTelemetry@@SGXAAH0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        int a5,
        int a6)
{
  int v6; // eax
  EVENT_DESCRIPTOR EventDescriptor; // [esp+10h] [ebp-54h] BYREF
  _DWORD v9[16]; // [esp+20h] [ebp-44h] BYREF

  v9[12] = a6;
  v9[1] = 0;
  v9[8] = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v9[13] = 0;
  v9[15] = 0;
  v9[9] = 0;
  v9[11] = 0;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v9[14] = 4;
  v9[10] = 4;
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  v9[0] = *(_DWORD *)(a1 + 4);
  v6 = *(unsigned __int16 *)v9[0];
  v9[5] = 0;
  v9[2] = v6;
  v9[6] = *(unsigned __int16 *)(a2 + 11);
  v9[3] = 2;
  v9[4] = a2 + 11;
  v9[7] = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 24), &EventDescriptor, ActivityId, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v9);
}
