/*
 * XREFs of ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000E010
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18000D920 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ??0CAppListTileFactory@@QEAA@XZ @ 0x18000DF88 (--0CAppListTileFactory@@QEAA@XZ.c)
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x18001E7A4 (-_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z.c)
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x18013E2F8 (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180144BE0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x180145D28 (-_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x18016AD88 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x180294730 (--0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_.c)
 *     ??0ComponentUIHostedAppFrame@@QEAA@XZ @ 0x180319EB8 (--0ComponentUIHostedAppFrame@@QEAA@XZ.c)
 *     ??0SettingsUI@@QEAA@XZ @ 0x18036950C (--0SettingsUI@@QEAA@XZ.c)
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x180369D50 (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 *     ??0AccountsSettingsUI@@QEAA@XZ @ 0x18036D040 (--0AccountsSettingsUI@@QEAA@XZ.c)
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x18036D7E0 (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 *     ??0AccountActionsUI@@QEAA@XZ @ 0x180370B80 (--0AccountActionsUI@@QEAA@XZ.c)
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x180371070 (-Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4AC.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x180380E38 (-_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x18038ED94 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803C89F0 (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803C913C (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x1803E8284 (--0CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x18043BB34 (--0PermissionsUI@@QEAA@XZ.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x18043C590 (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x18000E0E4 (-SHKeepDUIInitializedForThread@@YAJI@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18000E170 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x18000E244 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x180019B18 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B9185 (ReleaseSRWLockExclusive_0.c)
 *     AcquireSRWLockExclusive_0 @ 0x1800B919D (AcquireSRWLockExclusive_0.c)
 *     TlsAlloc_0 @ 0x1800B91A9 (TlsAlloc_0.c)
 *     TlsFree_0 @ 0x1800B9221 (TlsFree_0.c)
 */

__int64 __fastcall CDUIResourceManager::InitThread(__int64 a1, unsigned int a2)
{
  __int64 v4; // r8
  int inited; // edi
  DWORD v6; // eax
  unsigned int v8; // edx

  AcquireSRWLockExclusive_0((PSRWLOCK)a1);
  if ( *(_DWORD *)(a1 + 12) )
    goto LABEL_5;
  LOBYTE(v4) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, v4);
  if ( inited < 0 )
    goto LABEL_10;
  inited = CDUIResourceManager::_RegisterElements((CDUIResourceManager *)a1);
  if ( inited < 0 )
  {
LABEL_12:
    UnInitProcessPriv(&_ImageBase);
    goto LABEL_10;
  }
  v6 = TlsAlloc_0();
  *(_DWORD *)(a1 + 16) = v6;
  if ( v6 == -1 )
  {
    inited = -2147467259;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, *(_DWORD *)(a1 + 56));
    goto LABEL_12;
  }
LABEL_5:
  inited = InitThread(a2);
  if ( inited < 0 )
    goto LABEL_21;
  inited = CDUIResourceManager::_InitParserForThread((CDUIResourceManager *)a1);
  if ( inited < 0 )
    UnInitThread();
  else
    ++*(_DWORD *)(a1 + 12);
  if ( inited < 0 )
  {
LABEL_21:
    if ( !*(_DWORD *)(a1 + 12) )
    {
      TlsFree_0(*(_DWORD *)(a1 + 16));
      v8 = *(_DWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 16) = -1;
      CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, v8);
      UnInitProcessPriv(&_ImageBase);
    }
  }
  else
  {
    SHKeepDUIInitializedForThread(a2);
  }
LABEL_10:
  ReleaseSRWLockExclusive_0((PSRWLOCK)a1);
  return (unsigned int)inited;
}
