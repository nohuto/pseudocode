/*
 * XREFs of ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE217
 * Callers:
 *     ?GetPreferDomain@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F85E0 (-GetPreferDomain@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?GetSQMIDHeader@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8610 (-GetSQMIDHeader@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?GetUserAgentString@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8C90 (-GetUserAgentString@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FC850 (-ProcessPreferDomainHeader@CConnectedSearchShellService@@UAGJPBG@Z.c)
 *     ?ResetDomain@CConnectedSearchShellService@@UAGJXZ @ 0x101FCC40 (-ResetDomain@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE19C (-_EnsureAuthInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE284 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE312 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z @ 0x101FE39C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AAEJPA_N@Z.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCConnectedSearchTransport@@@Z @ 0x101F2E9D (--$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCConnecte.c)
 *     ?Advise@CConnectedSearchTransport@@QAEJPAUIConnectedSearchLogger@@@Z @ 0x10207F51 (-Advise@CConnectedSearchTransport@@QAEJPAUIConnectedSearchLogger@@@Z.c)
 */

int __thiscall CConnectedSearchShellService::_EnsureCommonComponentsInitialized(CConnectedSearchShellService *this)
{
  int v2; // ebx

  v2 = 0;
  if ( !*((_BYTE *)this + 132) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 32);
    if ( !*((_BYTE *)this + 132) )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 34);
      v2 = Microsoft::WRL::Details::MakeAndInitialize<CConnectedSearchTransport,CConnectedSearchTransport,>((CConnectedSearchTransport **)this + 34);
      if ( v2 >= 0 )
      {
        v2 = CConnectedSearchTransport::Advise(
               *((CConnectedSearchTransport **)this + 34),
               (CConnectedSearchShellService *)((char *)this + 52));
        *((_BYTE *)this + 132) = v2 >= 0;
      }
    }
    if ( this != (CConnectedSearchShellService *)-128 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 32);
  }
  return v2;
}
