/*
 * XREFs of ?_Dismiss@CSplashScreenTimer@@AAEJXZ @ 0x103A7A45
 * Callers:
 *     ?AppReady@CSplashScreenTimer@@UAGJXZ @ 0x103A7680 (-AppReady@CSplashScreenTimer@@UAGJXZ.c)
 *     ?ApplaunchAnimationCompleted@CSplashScreenTimer@@UAGJXZ @ 0x103A76E0 (-ApplaunchAnimationCompleted@CSplashScreenTimer@@UAGJXZ.c)
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AAEJXZ @ 0x103A7AB2 (-_MaxLifetimeTimerFired@CSplashScreenTimer@@AAEJXZ.c)
 *     ?_ShowTimerFired@CSplashScreenTimer@@AAEJXZ @ 0x103A7B7E (-_ShowTimerFired@CSplashScreenTimer@@AAEJXZ.c)
 *     ?_WndProc@CSplashScreenTimer@@AAEJPAUHWND__@@IIJ@Z @ 0x103A7C5F (-_WndProc@CSplashScreenTimer@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?StopMonitoring@CCrashDetector@@QAEXXZ @ 0x101BB115 (-StopMonitoring@CCrashDetector@@QAEXXZ.c)
 *     ?CancelTimers@CSplashScreenTimer@@UAGJXZ @ 0x103A77A0 (-CancelTimers@CSplashScreenTimer@@UAGJXZ.c)
 */

int __thiscall CSplashScreenTimer::_Dismiss(PTP_WAIT *this)
{
  int v2; // esi
  PTP_WAIT v3; // ebx
  int v4; // eax
  int v6[3]; // [esp+10h] [ebp-10h] BYREF
  int v7; // [esp+1Ch] [ebp-4h]

  CCrashDetector::StopMonitoring(this + 14);
  v2 = 0;
  if ( !*((_BYTE *)this + 43) )
  {
    v3 = this[6];
    if ( v3 )
    {
      v6[0] = (int)this[6];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v6);
      v7 = 0;
      v4 = (*(int (__thiscall **)(_DWORD, PTP_WAIT))(*(_DWORD *)v3 + 28))(*(_DWORD *)(*(_DWORD *)v3 + 28), v3);
      v7 = -1;
      v2 = v4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v6);
    }
    else
    {
      v2 = -2147418113;
    }
    *((_BYTE *)this + 43) = 1;
    CSplashScreenTimer::CancelTimers((CSplashScreenTimer *)(this + 2));
  }
  return v2;
}
