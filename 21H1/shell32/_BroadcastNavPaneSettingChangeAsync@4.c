/*
 * XREFs of _BroadcastNavPaneSettingChangeAsync@4 @ 0x69CB3AC0
 * Callers:
 *     _SetNavPaneExpandToCurrentFolder@4 @ 0x69BFF290 (_SetNavPaneExpandToCurrentFolder@4.c)
 *     _SetNavPaneShowAllFolders@4 @ 0x69BFF2D0 (_SetNavPaneShowAllFolders@4.c)
 *     _SetNavPaneShowLibraries@4 @ 0x69BFF310 (_SetNavPaneShowLibraries@4.c)
 *     ?OnSettingSet@CAdvancedDlgEventListener@@UAGXK@Z @ 0x69C95820 (-OnSettingSet@CAdvancedDlgEventListener@@UAGXK@Z.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6e8ab2954088e4af1ab7778ed4090c31___ @ 0x69CB3803 (Windows--Internal--ComTaskPool--QueueTask__lambda_6e8ab2954088e4af1ab7778ed4090c31___.c)
 */

int __thiscall BroadcastNavPaneSettingChangeAsync(void *this)
{
  DWORD CurrentThreadId; // eax
  void *v4; // [esp+4h] [ebp-4h] BYREF

  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  v4 = this;
  CurrentThreadId = GetCurrentThreadId();
  return Windows::Internal::ComTaskPool::QueueTask__lambda_6e8ab2954088e4af1ab7778ed4090c31___(CurrentThreadId, &v4);
}
