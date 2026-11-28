/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@@Z @ 0x101D79A0
 * Callers:
 *     ?AppLaunched_@AppLaunchTelemetry@PerfTrack@@QAEXW4Location@2@PBG@Z @ 0x1013E982 (-AppLaunched_@AppLaunchTelemetry@PerfTrack@@QAEXW4Location@2@PBG@Z.c)
 *     ?BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SGXIPBG@Z @ 0x101D9454 (-BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SGXIPBG@Z.c)
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SGXIPBG@Z @ 0x101D9534 (-BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SGXIPBG@Z.c)
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SGXIPBG@Z @ 0x101D9614 (-BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SGXIPBG@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SGXJPBG@Z @ 0x101DFEB4 (-IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SGXJPBG@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int a5,
        const WCHAR **a6)
{
  _BYTE v9[32]; // [esp+8h] [ebp-44h] BYREF
  int v10; // [esp+28h] [ebp-24h]
  int v11; // [esp+2Ch] [ebp-20h]
  int v12; // [esp+30h] [ebp-1Ch]
  int v13; // [esp+34h] [ebp-18h]
  const WCHAR *v14; // [esp+38h] [ebp-14h] BYREF

  _tlgCreate1Sz<unsigned short>(&v14, *a6);
  v10 = a5;
  v11 = 0;
  v12 = 4;
  v13 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v9);
}
