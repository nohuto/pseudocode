/*
 * XREFs of ?_EnsureAuthInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE19C
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UAGJXZ @ 0x101F7CD0 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FC800 (-ProcessAuthHeader@CConnectedSearchShellService@@UAGJPBG@Z.c)
 *     ?ShouldAddAuthHeader@CConnectedSearchShellService@@UAGJPAH@Z @ 0x101FD720 (-ShouldAddAuthHeader@CConnectedSearchShellService@@UAGJPAH@Z.c)
 *     ?UnAuthenticate@CConnectedSearchShellService@@UAGJXZ @ 0x101FD8B0 (-UnAuthenticate@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCAuthenticationManager@@V1@PAVCConnectedSearchTransport@@AAK@Details@WRL@Microsoft@@YGJPAPAVCAuthenticationManager@@$$QAPAVCConnectedSearchTransport@@AAK@Z @ 0x101F2E37 (--$MakeAndInitialize@VCAuthenticationManager@@V1@PAVCConnectedSearchTransport@@AAK@Details@WRL@M.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE217 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 */

int __thiscall CConnectedSearchShellService::_EnsureAuthInitialized(CConnectedSearchShellService *this)
{
  int v2; // esi
  struct CConnectedSearchTransport *v4; // [esp+8h] [ebp-4h] BYREF

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized(this);
  if ( v2 >= 0 && !*((_BYTE *)this + 312) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 77);
    if ( !*((_BYTE *)this + 312) )
    {
      v4 = (struct CConnectedSearchTransport *)*((_DWORD *)this + 34);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 79);
      v2 = Microsoft::WRL::Details::MakeAndInitialize<CAuthenticationManager,CAuthenticationManager,CConnectedSearchTransport *,unsigned long &>(
             (CAuthenticationManager **)this + 79,
             &v4,
             (unsigned int *)this + 35);
      *((_BYTE *)this + 312) = v2 >= 0;
    }
    if ( this != (CConnectedSearchShellService *)-308 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 77);
  }
  return v2;
}
