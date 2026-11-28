/*
 * XREFs of ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AAEXXZ @ 0x101B63B1
 * Callers:
 *     ?AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UAGJXZ @ 0x101B4E80 (-AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UAGJXZ.c)
 *     ?OnActivationEnd@CHostedApplicationActivationManager@@UAGJJK@Z @ 0x101B5B90 (-OnActivationEnd@CHostedApplicationActivationManager@@UAGJJK@Z.c)
 *     ?v_WndProc@CHostedApplicationActivationManager@@EAEJPAUHWND__@@IIJ@Z @ 0x101B6690 (-v_WndProc@CHostedApplicationActivationManager@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$ApplicationHost_MaybeFireAppReady@AA_NAA_N@ApplicationHostTelemetry@@SGXAA_N0@Z @ 0x101B429F (--$ApplicationHost_MaybeFireAppReady@AA_NAA_N@ApplicationHostTelemetry@@SGXAA_N0@Z.c)
 *     ?ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SGXXZ @ 0x101B4F8A (-ApplicationHost_SignalToSplashScreenAppReady@ApplicationHostTelemetry@@SGXXZ.c)
 */

void __thiscall CHostedApplicationActivationManager::_MaybeFireAppReady(CHostedApplicationActivationManager *this)
{
  ApplicationHostTelemetry::ApplicationHost_MaybeFireAppReady<bool &,bool &>((char *)this + 60, (char *)this + 61);
  if ( *((_BYTE *)this + 60) && *((_BYTE *)this + 61) )
  {
    if ( *((_DWORD *)this + 32) )
    {
      ApplicationHostTelemetry::ApplicationHost_SignalToSplashScreenAppReady();
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 32) + 28))(
        *(_DWORD *)(**((_DWORD **)this + 32) + 28),
        *((_DWORD *)this + 32));
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 32);
    }
  }
}
