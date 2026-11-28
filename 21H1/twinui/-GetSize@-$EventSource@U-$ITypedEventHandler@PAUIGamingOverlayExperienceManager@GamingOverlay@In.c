/*
 * XREFs of ?GetSize@?$EventSource@U?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QBEIXZ @ 0x102700ED
 * Callers:
 *     ?WinEventProc@GamingOverlayExperienceManager@@AAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x10275595 (-WinEventProc@GamingOverlayExperienceManager@@AAGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z.c)
 *     ?XboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10275BFD (-XboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 *     ?add_TargetWindowMoved@GamingOverlayExperienceManager@@UAGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10276A40 (-add_TargetWindowMoved@GamingOverlayExperienceManager@@UAGJPAU-$ITypedEventHandler@PAUIGamingOve.c)
 *     ?add_XboxLiveKeyChanged@GamingOverlayExperienceManager@@UAGJPAU?$ITypedEventHandler@PAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10276B10 (-add_XboxLiveKeyChanged@GamingOverlayExperienceManager@@UAGJPAU-$ITypedEventHandler@PAUIGamingOv.c)
 *     ?remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x10277C50 (-remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UAGJUEventRegistrationToken@@@.c)
 *     ?remove_TargetWindowMoved@GamingOverlayExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x10277DA0 (-remove_TargetWindowMoved@GamingOverlayExperienceManager@@UAGJUEventRegistrationToken@@@Z.c)
 *     ?VerifyFileUpdateRequestedEventSink@CCachedFileUpdaterUI@@UAGJXZ @ 0x1031F0E0 (-VerifyFileUpdateRequestedEventSink@CCachedFileUpdaterUI@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize(
        RTL_SRWLOCK *this)
{
  int v2; // esi

  v2 = 0;
  if ( !this->Ptr )
    return 0;
  AcquireSRWLockExclusive(this + 1);
  if ( this->Ptr )
    v2 = (*((_DWORD *)this->Ptr + 4) - *((_DWORD *)this->Ptr + 3)) >> 2;
  if ( this != (RTL_SRWLOCK *)-4 )
    ReleaseSRWLockExclusive(this + 1);
  return v2;
}
