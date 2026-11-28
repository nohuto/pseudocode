/*
 * XREFs of ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6
 * Callers:
 *     ?ExitBroadcastMode@BroadcastDVRComponent@@UAGJXZ @ 0x100A0C30 (-ExitBroadcastMode@BroadcastDVRComponent@@UAGJXZ.c)
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SGXPBG@Z @ 0x100B3941 (-IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SGXPBG@Z.c)
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SGXPAX0_N11PBG@Z @ 0x100B7B96 (-BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SGXPAX0_N11PBG@Z.c)
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SGXPAX0_N11PBG11@Z @ 0x100B7D47 (-BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SGXPAX0_N11PBG11@Z.c)
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SGXIHI@Z @ 0x100D89DE (-IsGameManager_KGLUpdated@GameDVRTraceProvider@@SGXIHI@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SGXJPBGK@Z @ 0x100DCDAB (-IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SGXJPBGK@Z.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F36E4 (-CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ.c)
 *     ?RegisterNotifications@BroadcastDVRComponent@@QAEXXZ @ 0x100F4754 (-RegisterNotifications@BroadcastDVRComponent@@QAEXXZ.c)
 *     ?BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SGXK@Z @ 0x100F490F (-BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SGXK@Z.c)
 *     ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SGX_N@Z @ 0x100F4C6C (-BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SGX_N@Z.c)
 *     ?StaticKGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@CGXPAXE@Z @ 0x100F4E10 (-StaticKGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@CGXPAXE@Z.c)
 *     ?BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SGXJJKK@Z @ 0x100F4EEB (-BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SGXJJKK@Z.c)
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z @ 0x100F5784 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SGX_N000@Z @ 0x100F91F4 (-BroadcastDVRComponent_RegistryChangeNotification_OnExit@GameDVRTraceProvider@@SGX_N000@Z.c)
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SGX_N000@Z @ 0x100F9329 (-BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SGX_N000@Z.c)
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SGX_N0@Z @ 0x10124FF2 (-BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SGX_N0@Z.c)
 *     ?BroadcastDVRComponent_ActivateForKGLUpdate_Done@GameDVRTraceProvider@@SGXJK@Z @ 0x101D8FEE (-BroadcastDVRComponent_ActivateForKGLUpdate_Done@GameDVRTraceProvider@@SGXJK@Z.c)
 *     ?BroadcastDVRComponent_DisplayStateChangeWNFCallback@GameDVRTraceProvider@@SGXK@Z @ 0x101D90BC (-BroadcastDVRComponent_DisplayStateChangeWNFCallback@GameDVRTraceProvider@@SGXK@Z.c)
 *     ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SGXPBG@Z @ 0x101D9160 (-BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SGXPBG@Z.c)
 *     ?BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SGX_KK@Z @ 0x101D9204 (-BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SGX_KK@Z.c)
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SGXPAXK@Z @ 0x101D92A5 (-BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SGXPAXK@Z.c)
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SGXPAXI@Z @ 0x101D938D (-BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SGXPAXI@Z.c)
 *     ?BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SGXIPBG@Z @ 0x101D9454 (-BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SGXIPBG@Z.c)
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SGXIPBG@Z @ 0x101D9534 (-BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SGXIPBG@Z.c)
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SGXIPBG@Z @ 0x101D9614 (-BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SGXIPBG@Z.c)
 *     ?BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SGXJ@Z @ 0x101D96F4 (-BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SGXJ@Z.c)
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SGXKPBGPAX_N22K@Z @ 0x101D978E (-BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SGXKPBGPAX_N22K@Z.c)
 *     ?BroadcastDVRComponent_SetCameraCaptureState@GameDVRTraceProvider@@SGXPAXEEPBG@Z @ 0x101D9973 (-BroadcastDVRComponent_SetCameraCaptureState@GameDVRTraceProvider@@SGXPAXEEPBG@Z.c)
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SGXPAXEEPBG@Z @ 0x101D9A5A (-BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SGXPAXEEPBG@Z.c)
 *     ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SGXPBG000@Z @ 0x101DFD25 (-IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SGXPBG000@Z.c)
 *     ?IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SGXPBG@Z @ 0x101DFE25 (-IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SGXPBG@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SGXJPBG@Z @ 0x101DFEB4 (-IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SGXJPBG@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SGXJ@Z @ 0x101DFF71 (-IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SGXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SGXJ@Z @ 0x101E0010 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SGXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SGXJ@Z @ 0x101E00AF (-IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SGXJ@Z.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480 (-StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

GameDVR_OutputDebug *__thiscall GameDVR_OutputDebug::GameDVR_OutputDebug(GameDVR_OutputDebug *this, const char *a2)
{
  unsigned __int16 **v2; // ebx
  unsigned int *v3; // edi
  _SYSTEMTIME SystemTime; // [esp+10h] [ebp-14h] BYREF

  v2 = (unsigned __int16 **)((char *)this + 2048);
  v3 = (unsigned int *)((char *)this + 2052);
  *((_DWORD *)this + 512) = this;
  *((_DWORD *)this + 513) = 1024;
  GetLocalTime(&SystemTime);
  StringCchPrintfExW(
    (unsigned __int16 *)this,
    *v3,
    v2,
    v3,
    0,
    L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ",
    SystemTime.wMonth,
    SystemTime.wDay,
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond,
    SystemTime.wMilliseconds,
    NtCurrentTeb()->ClientId.UniqueThread);
  StringCchPrintfExW(*v2, *v3, v2, v3, 0, L"%S: ", a2);
  return this;
}
