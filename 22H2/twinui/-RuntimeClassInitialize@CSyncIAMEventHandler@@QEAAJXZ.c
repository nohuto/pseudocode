/*
 * XREFs of ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ @ 0x1800935EC
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180093554 (--$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800BA304 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800BA374 (_Init_thread_header.c)
 */

__int64 __fastcall CSyncIAMEventHandler::RuntimeClassInitialize(CSyncIAMEventHandler *this)
{
  if ( dword_1805C13D0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&dword_1805C13D0);
    if ( dword_1805C13D0 == -1 )
    {
      xmmword_1805B9640 = IID_ISyncIAMEventHandler;
      xmmword_1805B9650 = 0LL;
      xmmword_1805B9660 = (__int128)IID_IActiveZBandNotificationForMonitorService;
      xmmword_1805B9670 = 0LL;
      Init_thread_footer(&dword_1805C13D0);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSyncIAMEventHandler *)((char *)this + 24),
           (__int64)&xmmword_1805B9640,
           2uLL);
}
