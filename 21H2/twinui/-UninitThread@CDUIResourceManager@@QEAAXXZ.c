/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000DD44
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180008EE4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x18000EF80 (--_ECAppListTileFactory@@UEAAPEAXI@Z.c)
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x18013E76C (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180144BE0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x18016AD88 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x180294838 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_appCrashUIResourceManager@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x18031A0B0 (--1-$CThreadAffineObjectWithDUIResource@$1-g_appCrashUIResourceManager@@3VCDUIResourceManager@@A.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x18031A168 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ??1SettingsUI@@UEAA@XZ @ 0x180369600 (--1SettingsUI@@UEAA@XZ.c)
 *     ??1AccountsSettingsUI@@UEAA@XZ @ 0x18036D0EC (--1AccountsSettingsUI@@UEAA@XZ.c)
 *     ??1AccountActionsUI@@UEAA@XZ @ 0x180370C7C (--1AccountActionsUI@@UEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x18037ED44 (--1CDevicesFlow@@UEAA@XZ.c)
 *     ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x18038BE10 (-OnDestroy@FlowUIBase@@UEAAXXZ.c)
 *     ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1803C8BC8 (--1-$CThreadAffineObjectWithDUIResource@$1-g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QE.c)
 *     ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x1803C8D40 (--_ECSplashScreenUIController@@UEAAPEAXI@Z.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803E8450 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??1PermissionsUI@@UEAA@XZ @ 0x18043BBFC (--1PermissionsUI@@UEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18000DDE4 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18000DE44 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x180019B18 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 *     AcquireSRWLockExclusive_0 @ 0x1800B919D (AcquireSRWLockExclusive_0.c)
 *     TlsFree_0 @ 0x1800B9221 (TlsFree_0.c)
 *     TlsSetValue_0 @ 0x1800BAFCA (TlsSetValue_0.c)
 */

void __fastcall CDUIResourceManager::UninitThread(DWORD *this)
{
  struct CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rax
  struct CDUIResourceManager::REFCOUNTEDPARSER *v3; // rdi
  bool v4; // zf
  unsigned int v5; // edx

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  v3 = RefCountedParserForThread;
  if ( RefCountedParserForThread )
  {
    v4 = (*((_DWORD *)RefCountedParserForThread + 2))-- == 1;
    if ( v4 )
    {
      DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)RefCountedParserForThread);
      CZeroInitNew::operator delete(v3);
      TlsSetValue_0(this[4], 0LL);
    }
  }
  UnInitThread();
  AcquireSRWLockExclusive_0((PSRWLOCK)this);
  v4 = this[3]-- == 1;
  if ( v4 )
  {
    TlsFree_0(this[4]);
    v5 = this[14];
    this[4] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v5);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)this);
}
