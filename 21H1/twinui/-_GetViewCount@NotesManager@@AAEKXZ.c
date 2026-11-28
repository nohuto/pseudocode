/*
 * XREFs of ?_GetViewCount@NotesManager@@AAEKXZ @ 0x102F39FC
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x102E3B50 (-OnIdleStateFlagsChanged@NotesManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?WorkAreaChanged@NotesManager@@EAGJKPBUtagRECT@@@Z @ 0x102F06B0 (-WorkAreaChanged@NotesManager@@EAGJKPBUtagRECT@@@Z.c)
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AAEJXZ @ 0x102F46EE (-_HandleMainWindowPositionChanged@NotesManager@@AAEJXZ.c)
 *     ?_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F5175 (-_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102F58EF (-_InitializeNotesBackgroundWindow@NotesManager@@AAEJABUtagPOINT@@PAPAUHMONITOR__@@@Z.c)
 *     ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB (-_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z @ 0x102F8BA7 (-_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z.c)
 *     ?_StashPendingShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z @ 0x102FA125 (-_StashPendingShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z.c)
 *     ?_StashPendingSizeAndPosition@NotesManager@@AAEJIABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102FA486 (-_StashPendingSizeAndPosition@NotesManager@@AAEJIABUtagSIZE@@ABUtagPOINT@@@Z.c)
 *     ?_StashPendingTrySetSize@NotesManager@@AAEJIABUtagSIZE@@@Z @ 0x102FA818 (-_StashPendingTrySetSize@NotesManager@@AAEJIABUtagSIZE@@@Z.c)
 *     ?_StashPendingVisibility@NotesManager@@AAEJIABUNoteShowPreferences@1@@Z @ 0x102FAB8B (-_StashPendingVisibility@NotesManager@@AAEJIABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall NotesManager::_GetViewCount(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // esi
  int v3; // ebx

  v2 = this + 50;
  AcquireSRWLockShared(this + 50);
  v3 = ((char *)this[53].Ptr - (char *)this[52].Ptr) >> 3;
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v3;
}
