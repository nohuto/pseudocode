/*
 * XREFs of ?ClearDirectVolume@CAutoPlayParams@@SGJXZ @ 0x69ACA60D
 * Callers:
 *     ?CancelDirectForVolume@CAutoPlayDirect@@UAGJXZ @ 0x69ACA500 (-CancelDirectForVolume@CAutoPlayDirect@@UAGJXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CAutoPlayParams::ClearDirectVolume()
{
  CoTaskMemFree(CAutoPlayParams::_pszDirectVolume);
  CAutoPlayParams::_pszDirectVolume = 0;
  if ( CAutoPlayParams::_hwndDirectHasForeground )
  {
    DestroyWindow(CAutoPlayParams::_hwndDirectHasForeground);
    CAutoPlayParams::_hwndDirectHasForeground = 0;
  }
  return 0;
}
