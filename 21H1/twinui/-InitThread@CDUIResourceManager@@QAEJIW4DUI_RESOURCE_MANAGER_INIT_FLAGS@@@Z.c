/*
 * XREFs of ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064
 * Callers:
 *     ??0CActivationErrorPopup@@QAE@PBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x101A9A78 (--0CActivationErrorPopup@@QAE@PBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101AE580 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATION.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z @ 0x101AF400 (-_SetDUIContentHelper@CActivationErrorPopup@@AAEJPAUIPopupWindow@@@Z.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ @ 0x101CAE8D (-CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AAEJXZ @ 0x10288402 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ??0CLockScreenApplicationFlyout@@AAE@PAUHWND__@@ABUtagRECT@@ABW4LSAF_FLYOUT_TYPE@@ABW4LSAM_DOCK_LOCATION@@@Z @ 0x102B0F11 (--0CLockScreenApplicationFlyout@@AAE@PAUHWND__@@ABUtagRECT@@ABW4LSAF_FLYOUT_TYPE@@ABW4LSAM_DOCK_.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_DUIresmgrTileUIFactory@@3VCDUIResourceManager@@A@@QAE@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x102B36C4 (--0-$CThreadAffineObjectWithDUIResource@$1-g_DUIresmgrTileUIFactory@@3VCDUIResourceManager@@A@@Q.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_DUIresmgrTileUIFactory@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x102B42C3 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_DUIresmgrTileUIFactory@@3VCDUIR.c)
 *     ??0ComponentUIHostedAppFrame@@QAE@XZ @ 0x1031FE6D (--0ComponentUIHostedAppFrame@@QAE@XZ.c)
 *     ??0SettingsUI@@QAE@XZ @ 0x1035DBC3 (--0SettingsUI@@QAE@XZ.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_SettingsDUIResourceManager@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x1035E5E0 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_SettingsDUIResourceManager@@3VC.c)
 *     ??0AccountsSettingsUI@@QAE@XZ @ 0x10360804 (--0AccountsSettingsUI@@QAE@XZ.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_AccountsSettingsDUIResourceManager@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x10361108 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_AccountsSettingsDUIResourceMana.c)
 *     ??0AccountActionsUI@@QAE@XZ @ 0x10363243 (--0AccountActionsUI@@QAE@XZ.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_AccountActionsDUIResourceManager@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x10363CAF (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_AccountActionsDUIResourceManage.c)
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AAEJXZ @ 0x1036FAD3 (-_InitializeDevicesFlow@CDevicesFlow@@AAEJXZ.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z @ 0x1037A490 (-_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z.c)
 *     ??0CSplashScreenUIController@@QAE@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x103A616E (--0CSplashScreenUIController@@QAE@PAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AAV-$shared_ptr@VCSplash.c)
 *     ?_CreateDuiElement@CSplashScreenUIController@@AAEJXZ @ 0x103A6CE7 (-_CreateDuiElement@CSplashScreenUIController@@AAEJXZ.c)
 *     ??0CHardwareButtonFlyout@@QAE@XZ @ 0x103BFD82 (--0CHardwareButtonFlyout@@QAE@XZ.c)
 *     ??0PermissionsUI@@QAE@XZ @ 0x103FFFE5 (--0PermissionsUI@@QAE@XZ.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_PermissionsDUIResourceManager@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x10400B80 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_PermissionsDUIResourceManager@@.c)
 * Callees:
 *     _ReleaseSRWLockExclusive@4 @ 0x10126BD0 (_ReleaseSRWLockExclusive@4.c)
 *     _AcquireSRWLockExclusive@4 @ 0x10126BDC (_AcquireSRWLockExclusive@4.c)
 *     _TlsAlloc@0 @ 0x10126BE2 (_TlsAlloc@0.c)
 *     _TlsFree@4 @ 0x10126C20 (_TlsFree@4.c)
 *     ?SHKeepDUIInitializedForThread@@YGJI@Z @ 0x1035D6BB (-SHKeepDUIInitializedForThread@@YGJI@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AAEJXZ @ 0x103CD2CE (-_InitParserForThread@CDUIResourceManager@@AAEJXZ.c)
 *     ?_RegisterElements@CDUIResourceManager@@AAEJXZ @ 0x103CD388 (-_RegisterElements@CDUIResourceManager@@AAEJXZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AAEXI@Z @ 0x103CD433 (-_UnregisterElements@CDUIResourceManager@@AAEXI@Z.c)
 */

int __thiscall CDUIResourceManager::InitThread(int this, void *a2, char a3)
{
  int inited; // edi
  DWORD v5; // eax
  unsigned int v7; // [esp-8h] [ebp-14h]

  AcquireSRWLockExclusive((PSRWLOCK)this);
  if ( !*(_DWORD *)(this + 8) )
  {
    inited = InitProcessPriv(14, &_ImageBase, 1, 1, (a3 & 2) == 0);
    if ( inited < 0 )
      goto LABEL_16;
    inited = CDUIResourceManager::_RegisterElements((CDUIResourceManager *)this);
    if ( inited < 0 )
      goto LABEL_6;
    v5 = TlsAlloc();
    *(_DWORD *)(this + 12) = v5;
    if ( v5 == -1 )
    {
      inited = -2147467259;
      CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, *(_DWORD *)(this + 36));
LABEL_6:
      UnInitProcessPriv(&_ImageBase);
      if ( inited < 0 )
        goto LABEL_16;
    }
  }
  inited = InitThread(a2);
  if ( inited >= 0 )
  {
    inited = CDUIResourceManager::_InitParserForThread((CDUIResourceManager *)this);
    if ( inited < 0 )
      UnInitThread();
    else
      ++*(_DWORD *)(this + 8);
    if ( inited >= 0 )
      goto LABEL_15;
  }
  if ( !*(_DWORD *)(this + 8) )
  {
    TlsFree(*(_DWORD *)(this + 12));
    v7 = *(_DWORD *)(this + 36);
    *(_DWORD *)(this + 12) = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v7);
    UnInitProcessPriv(&_ImageBase);
  }
  if ( inited >= 0 )
LABEL_15:
    SHKeepDUIInitializedForThread(a2);
LABEL_16:
  ReleaseSRWLockExclusive((PSRWLOCK)this);
  return inited;
}
