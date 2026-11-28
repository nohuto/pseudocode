/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@@Z @ 0x1024E91E
 * Callers:
 *     ?InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SGXXZ @ 0x10139EB8 (-InkWorkspace_MenuTimeoutEvent@PWSExperienceManagerTelemetry@@SGXXZ.c)
 *     ?TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QAEXXZ @ 0x10150A2A (-TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QAEXXZ.c)
 *     ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SGXXZ @ 0x102512AF (-InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SGXXZ.c)
 *     ?PenAttached@PenSignalManagerTelemetry@@SGXXZ @ 0x10354532 (-PenAttached@PenSignalManagerTelemetry@@SGXXZ.c)
 *     ?PenDetached@PenSignalManagerTelemetry@@SGXXZ @ 0x10354589 (-PenDetached@PenSignalManagerTelemetry@@SGXXZ.c)
 *     ?PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SGXXZ @ 0x103545D6 (-PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SGXXZ.c)
 *     ??$CourtesyEngineVisibleItemTimeout@AAJ@SoftLandingTelemetry@@SGXAAJ@Z @ 0x103A273D (--$CourtesyEngineVisibleItemTimeout@AAJ@SoftLandingTelemetry@@SGXAAJ@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int *a5)
{
  _BYTE v6[32]; // [esp+4h] [ebp-34h] BYREF
  int v7; // [esp+24h] [ebp-14h]
  int v8; // [esp+28h] [ebp-10h]
  int v9; // [esp+2Ch] [ebp-Ch]
  int v10; // [esp+30h] [ebp-8h]

  v9 = 8;
  v8 = 0;
  v7 = *a5;
  v10 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
