/*
 * XREFs of ?RuntimeClassInitialize@CSyncIAMEventHandler@@QAEJXZ @ 0x1011D4E0
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011D468 (--$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkno.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

int __thiscall CSyncIAMEventHandler::RuntimeClassInitialize(CSyncIAMEventHandler *this)
{
  if ( dword_10440978 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
  {
    _Init_thread_header(&dword_10440978);
    if ( dword_10440978 == -1 )
    {
      xmmword_1043C3AC = IID_ISyncIAMEventHandler;
      dword_1043C3BC = 0;
      dword_1043C3C0 = 0;
      xmmword_1043C3C4 = (__int128)IID_IActiveZBandNotificationForMonitorService;
      dword_1043C3D4 = 0;
      dword_1043C3D8 = 0;
      _Init_thread_footer(&dword_10440978);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSyncIAMEventHandler *)((char *)this + 12),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_1043C3AC,
           2u);
}
