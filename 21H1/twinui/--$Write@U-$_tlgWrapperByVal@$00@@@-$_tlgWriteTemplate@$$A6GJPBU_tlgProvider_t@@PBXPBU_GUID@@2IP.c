/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$00@@@Z @ 0x100F4D13
 * Callers:
 *     ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SGX_N@Z @ 0x100F4C6C (-BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SGX_N@Z.c)
 *     ??$SessionIdleState@AA_N@SingleViewExperienceTelemetry@@SGXAA_N@Z @ 0x100F8C9E (--$SessionIdleState@AA_N@SingleViewExperienceTelemetry@@SGXAA_N@Z.c)
 *     ??$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SGX$$QA_N@Z @ 0x101B69CF (--$HostedApplication_SetVisible@_N@ApplicationHostTelemetry@@SGX$$QA_N@Z.c)
 *     ?ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QAEXE@Z @ 0x102CEB4D (-ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QAEXE@Z.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SGX$$QA_N@Z @ 0x102DA421 (--$LaunchApplication@_N@NotesManagerTelemetry@@SGX$$QA_N@Z.c)
 *     ??$IsDesktopAnchor@AA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXAA_N@Z @ 0x1033ED7A (--$IsDesktopAnchor@AA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QA.c)
 *     ??$RevertScreenMode@AA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QAEXAA_N@Z @ 0x1033F013 (--$RevertScreenMode@AA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QAEXAA_N@Z.c)
 *     ??$LockActivation@AA_N@Launched@ClickNoteLogTelemetry@@QAEXAA_N@Z @ 0x1034A1A5 (--$LockActivation@AA_N@Launched@ClickNoteLogTelemetry@@QAEXAA_N@Z.c)
 *     ??$WindowScreenshot@AA_N@Screenshot@ClickNoteLogTelemetry@@QAEXAA_N@Z @ 0x1034A323 (--$WindowScreenshot@AA_N@Screenshot@ClickNoteLogTelemetry@@QAEXAA_N@Z.c)
 *     ??$OutOfOrderSessionNotificationsDetected@AA_N@WindowMessageServiceTelemetry@@SGXAA_N@Z @ 0x103BC825 (--$OutOfOrderSessionNotificationsDetected@AA_N@WindowMessageServiceTelemetry@@SGXAA_N@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        int a5)
{
  _BYTE v6[32]; // [esp+4h] [ebp-34h] BYREF
  int v7; // [esp+24h] [ebp-14h]
  int v8; // [esp+28h] [ebp-10h]
  int v9; // [esp+2Ch] [ebp-Ch]
  int v10; // [esp+30h] [ebp-8h]

  v8 = 0;
  v10 = 0;
  v7 = a5;
  v9 = 1;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
