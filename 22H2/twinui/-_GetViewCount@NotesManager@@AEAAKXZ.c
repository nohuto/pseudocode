/*
 * XREFs of ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802E308C
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x1802CE280 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z @ 0x1802DFDD0 (-WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z.c)
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x1802E3E84 (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E470C (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802E4E0C (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E61E4 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1802E80AC (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 *     ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802E9604 (-_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802E97AC (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 *     ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x1802E994C (-_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z.c)
 *     ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x1802E9B30 (-_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NotesManager::_GetViewCount(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v3; // rsi

  v1 = this + 44;
  AcquireSRWLockShared(this + 44);
  v3 = ((char *)this[47].Ptr - (char *)this[46].Ptr) >> 4;
  if ( v1 )
    ReleaseSRWLockShared(v1);
  return (unsigned int)v3;
}
