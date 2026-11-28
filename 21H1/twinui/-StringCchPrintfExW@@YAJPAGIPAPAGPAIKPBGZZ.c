/*
 * XREFs of ?StringCchPrintfExW@@YAJPAGIPAPAGPAIKPBGZZ @ 0x100B8480
 * Callers:
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SGXPBG@Z @ 0x100B3941 (-IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SGXPBG@Z.c)
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SGXPAX0_N11PBG@Z @ 0x100B7B96 (-BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SGXPAX0_N11PBG@Z.c)
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SGXPAX0_N11PBG11@Z @ 0x100B7D47 (-BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SGXPAX0_N11PBG11@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     ?IsGameManager_KGLUpdated@GameDVRTraceProvider@@SGXIHI@Z @ 0x100D89DE (-IsGameManager_KGLUpdated@GameDVRTraceProvider@@SGXIHI@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SGXJPBGK@Z @ 0x100DCDAB (-IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SGXJPBGK@Z.c)
 *     ?BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SGXK@Z @ 0x100F490F (-BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SGXK@Z.c)
 *     ?BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SGX_N@Z @ 0x100F4C6C (-BroadcastDVRComponent_IsGameDVREnabled_Changed@GameDVRTraceProvider@@SGX_N@Z.c)
 *     ?BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SGXJJKK@Z @ 0x100F4EEB (-BroadcastDVRComponent_OneSettingsKGLDataNotification_OnExit@GameDVRTraceProvider@@SGXJJKK@Z.c)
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
 *     ?PrintType@GameDVR_OutputDebug@@QAEXPBDE@Z @ 0x101DE7A4 (-PrintType@GameDVR_OutputDebug@@QAEXPBDE@Z.c)
 *     ?IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SGXPBG000@Z @ 0x101DFD25 (-IsGameManager_AddKGLGameToConfigStore@GameDVRTraceProvider@@SGXPBG000@Z.c)
 *     ?IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SGXPBG@Z @ 0x101DFE25 (-IsGameManager_GameDVR_Disabled@GameDVRTraceProvider@@SGXPBG@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SGXJPBG@Z @ 0x101DFEB4 (-IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SGXJPBG@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SGXJ@Z @ 0x101DFF71 (-IsGameManager_UpdateGameConfigStoreFromKGL_GetError@GameDVRTraceProvider@@SGXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SGXJ@Z @ 0x101E0010 (-IsGameManager_UpdateGameConfigStoreFromKGL_RemoveError@GameDVRTraceProvider@@SGXJ@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SGXJ@Z @ 0x101E00AF (-IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SGXJ@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 *     StringExHandleOtherFlagsW @ 0x101DE7DD (StringExHandleOtherFlagsW.c)
 */

int __usercall StringCchPrintfExW@<eax>(
        int a1@<edi>,
        unsigned __int16 *Buffer,
        signed int a3,
        unsigned __int16 **a4,
        unsigned int *a5,
        unsigned int cchOriginalDestLength,
        const WCHAR *cchOriginalDestLength_4,
        ...)
{
  unsigned int v7; // edx
  int v8; // ecx
  unsigned __int16 *v9; // ebx
  unsigned __int16 *v10; // ecx
  const WCHAR *v11; // eax
  unsigned int v12; // ebx
  int v13; // edi
  unsigned int v14; // edi
  int v15; // eax
  size_t v17; // [esp-10h] [ebp-24h]
  size_t v18; // [esp-10h] [ebp-24h]
  size_t v19; // [esp-8h] [ebp-1Ch]
  STRSAFE_LPWSTR *v20; // [esp+0h] [ebp-14h]
  size_t *v21; // [esp+4h] [ebp-10h]
  signed int v22; // [esp+8h] [ebp-Ch]
  signed int v23; // [esp+Ch] [ebp-8h] BYREF
  wchar_t pszDest[2]; // [esp+10h] [ebp-4h] BYREF
  va_list Format; // [esp+34h] [ebp+20h] BYREF

  va_start(Format, cchOriginalDestLength_4);
  v7 = cchOriginalDestLength;
  v8 = 0;
  if ( (cchOriginalDestLength & 0x100) != 0 )
  {
    v9 = Buffer;
    if ( !Buffer && a3 || (unsigned int)a3 > 0x7FFFFFFF )
      v8 = -2147024809;
  }
  else
  {
    if ( a3 <= 0 )
      v8 = -2147024809;
    v9 = Buffer;
  }
  if ( v8 >= 0 )
  {
    v10 = v9;
    v11 = cchOriginalDestLength_4;
    v12 = a3;
    *(_DWORD *)pszDest = v10;
    v23 = a3;
    if ( (cchOriginalDestLength & 0x100) != 0 && !cchOriginalDestLength_4 )
    {
      v11 = &pszDefault;
      cchOriginalDestLength_4 = &pszDefault;
    }
    HIDWORD(v19) = a1;
    v13 = 0;
    if ( (cchOriginalDestLength & 0xFFFFE000) != 0 )
    {
      v13 = -2147024809;
      if ( a3 )
      {
        *Buffer = 0;
        v10 = *(unsigned __int16 **)pszDest;
      }
      goto LABEL_31;
    }
    if ( !a3 )
    {
      if ( !*v11 )
      {
LABEL_15:
        if ( a4 )
          *a4 = v10;
        if ( a5 )
          *a5 = v12;
        return v13;
      }
      v13 = Buffer != 0 ? -2147024774 : -2147024809;
LABEL_31:
      if ( (v7 & 0x1C00) != 0 && a3 )
      {
        LODWORD(v19) = v7;
        HIDWORD(v18) = &v23;
        LODWORD(v18) = pszDest;
        StringExHandleOtherFlagsW(pszDest, v18, v19, v20, v21, v22);
        v12 = v23;
        v10 = *(unsigned __int16 **)pszDest;
      }
      if ( v13 < 0 && v13 != -2147024774 )
        return v13;
      goto LABEL_15;
    }
    v14 = a3 - 1;
    v22 = 0;
    HIDWORD(v17) = cchOriginalDestLength_4;
    LODWORD(v17) = a3 - 1;
    v15 = __vsnwprintf(Buffer, v17, (const wchar_t *)Format, (va_list)HIDWORD(v19));
    if ( v15 < 0 || v15 > v14 )
    {
      v22 = -2147024774;
    }
    else if ( v15 != v14 )
    {
      v14 = v15;
      goto LABEL_13;
    }
    Buffer[v14] = 0;
LABEL_13:
    v7 = cchOriginalDestLength;
    v10 = &Buffer[v14];
    *(_DWORD *)pszDest = v10;
    v12 = a3 - v14;
    v13 = v22;
    v23 = v12;
    if ( v22 >= 0 )
    {
      if ( (cchOriginalDestLength & 0x200) != 0 && v12 > 1 && 2 * v12 > 2 )
      {
        LODWORD(v19) = 2 * v12 - 2;
        memset(v10 + 1, (unsigned __int8)cchOriginalDestLength, v19);
        v10 = *(unsigned __int16 **)pszDest;
      }
      goto LABEL_15;
    }
    goto LABEL_31;
  }
  if ( a3 )
    *v9 = 0;
  return v8;
}
