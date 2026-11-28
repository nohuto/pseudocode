/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x103CD1AB
 * Callers:
 *     ??1CActivationErrorPopup@@QAE@XZ @ 0x101A9B5A (--1CActivationErrorPopup@@QAE@XZ.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x101AE580 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UAGJJKPBGW4ACTIVATION_PHASE@@PAW4ACTIVATION.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ @ 0x101CAE8D (-CreateChooser@CAutoPlayHandlerChooser@@QAEHXZ.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ??1CLockScreenApplicationFlyout@@AAE@XZ @ 0x102B0FD3 (--1CLockScreenApplicationFlyout@@AAE@XZ.c)
 *     ??_GCAppListTileFactory@@UAEPAXI@Z @ 0x102B37B0 (--_GCAppListTileFactory@@UAEPAXI@Z.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_appCrashUIResourceManager@@3VCDUIResourceManager@@A@@QAE@XZ @ 0x1031FF6A (--1-$CThreadAffineObjectWithDUIResource@$1-g_appCrashUIResourceManager@@3VCDUIResourceManager@@A.c)
 *     ??1ComponentUIHostedAppFrame@@EAE@XZ @ 0x10320049 (--1ComponentUIHostedAppFrame@@EAE@XZ.c)
 *     ??1SettingsUI@@UAE@XZ @ 0x1035DC82 (--1SettingsUI@@UAE@XZ.c)
 *     ??1AccountsSettingsUI@@UAE@XZ @ 0x10360889 (--1AccountsSettingsUI@@UAE@XZ.c)
 *     ??1AccountActionsUI@@UAE@XZ @ 0x1036330D (--1AccountActionsUI@@UAE@XZ.c)
 *     ??1CDevicesFlow@@UAE@XZ @ 0x1036E31C (--1CDevicesFlow@@UAE@XZ.c)
 *     ?OnDestroy@FlowUIBase@@UAEXXZ @ 0x103783C0 (-OnDestroy@FlowUIBase@@UAEXXZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QAE@XZ @ 0x103A62F2 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QA.c)
 *     ??1CSplashScreenUIController@@UAE@XZ @ 0x103A63A3 (--1CSplashScreenUIController@@UAE@XZ.c)
 *     ??1CHardwareButtonFlyout@@QAE@XZ @ 0x103BFEFE (--1CHardwareButtonFlyout@@QAE@XZ.c)
 *     ??1PermissionsUI@@UAE@XZ @ 0x10400081 (--1PermissionsUI@@UAE@XZ.c)
 * Callees:
 *     _ReleaseSRWLockExclusive@4 @ 0x10126BD0 (_ReleaseSRWLockExclusive@4.c)
 *     _AcquireSRWLockExclusive@4 @ 0x10126BDC (_AcquireSRWLockExclusive@4.c)
 *     _TlsFree@4 @ 0x10126C20 (_TlsFree@4.c)
 *     ?_UninitParserForThread@CDUIResourceManager@@AAEXXZ @ 0x103CD3EE (-_UninitParserForThread@CDUIResourceManager@@AAEXXZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AAEXI@Z @ 0x103CD433 (-_UnregisterElements@CDUIResourceManager@@AAEXI@Z.c)
 */

void __thiscall CDUIResourceManager::UninitThread(DWORD *this)
{
  unsigned int v3; // [esp-4h] [ebp-8h]

  CDUIResourceManager::_UninitParserForThread((CDUIResourceManager *)this);
  UnInitThread();
  AcquireSRWLockExclusive((PSRWLOCK)this);
  if ( this[2]-- == 1 )
  {
    TlsFree(this[3]);
    v3 = this[9];
    this[3] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v3);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this);
}
