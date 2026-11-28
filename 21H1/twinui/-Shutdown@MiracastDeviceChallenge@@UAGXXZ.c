/*
 * XREFs of ?Shutdown@MiracastDeviceChallenge@@UAGXXZ @ 0x10376470
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 */

void __stdcall MiracastDeviceChallenge::Shutdown(MiracastDeviceChallenge *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      10,
      (int)&WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      *((const unsigned __int16 **)this + 7));
  }
  if ( *((_DWORD *)this + 18) )
  {
    DafCloseChallengeContext(*((_DWORD *)this + 18));
    *((_DWORD *)this + 18) = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 10);
}
