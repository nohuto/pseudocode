/*
 * XREFs of ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AF204
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x1801A7450 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801AD160 (-ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801AE4E0 (-ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 *     ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AE6A0 (-UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAuthenticationManager@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z @ 0x1801A0470 (--$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801AF2B0 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureAuthInitialized(CConnectedSearchShellService *this)
{
  int v2; // esi
  char v3; // cl
  struct CConnectedSearchTransport *v5; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized(this);
  if ( v2 >= 0 && !*((_BYTE *)this + 520) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 64);
    v3 = *((_BYTE *)this + 520);
    v6 = (RTL_SRWLOCK *)((char *)this + 512);
    if ( !v3 )
    {
      v5 = (struct CConnectedSearchTransport *)*((_QWORD *)this + 33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 66);
      v2 = Microsoft::WRL::Details::MakeAndInitialize<CAuthenticationManager,CAuthenticationManager,CConnectedSearchTransport *,unsigned long &>(
             (CAuthenticationManager **)this + 66,
             &v5,
             (unsigned int *)this + 68);
      *((_BYTE *)this + 520) = v2 >= 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  }
  return (unsigned int)v2;
}
