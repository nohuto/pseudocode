/*
 * XREFs of ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x102DD5AC
 * Callers:
 *     ?GetNotesThumbnailForPenWorkspace@NotesManager@@EAGJPAIPAPAE@Z @ 0x102E19F0 (-GetNotesThumbnailForPenWorkspace@NotesManager@@EAGJPAIPAPAE@Z.c)
 *     ?HideNote@NotesManager@@EAGJI@Z @ 0x102E2130 (-HideNote@NotesManager@@EAGJI@Z.c)
 *     ?IsScreenLocked@NotesManager@@EAGJPAH@Z @ 0x102E2A80 (-IsScreenLocked@NotesManager@@EAGJPAH@Z.c)
 *     ?MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102E2D40 (-MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z.c)
 *     ?MoveOutOfPenWorkspace@NotesManager@@EAGJXZ @ 0x102E32B0 (-MoveOutOfPenWorkspace@NotesManager@@EAGJXZ.c)
 *     ?RegisterCallback@NotesManager@@EAGJPAUINotesManagerCallback@@PAK@Z @ 0x102E4360 (-RegisterCallback@NotesManager@@EAGJPAUINotesManagerCallback@@PAK@Z.c)
 *     ?SetFocusToNextView@NotesManager@@EAGJXZ @ 0x102E4780 (-SetFocusToNextView@NotesManager@@EAGJXZ.c)
 *     ?SetFocusToPreviousView@NotesManager@@EAGJXZ @ 0x102E4880 (-SetFocusToPreviousView@NotesManager@@EAGJXZ.c)
 *     ?SetNotesThumbnail@NotesManager@@EAGJIPAE@Z @ 0x102E4980 (-SetNotesThumbnail@NotesManager@@EAGJIPAE@Z.c)
 *     ?SetThumbnailImageForTaskSwitcher@NotesManager@@EAGJPAUIWICBitmapSource@@@Z @ 0x102E4D70 (-SetThumbnailImageForTaskSwitcher@NotesManager@@EAGJPAUIWICBitmapSource@@@Z.c)
 *     ?SetWindowSpatialData@NotesManager@@EAGJIIPAE@Z @ 0x102E4E80 (-SetWindowSpatialData@NotesManager@@EAGJIIPAE@Z.c)
 *     ?ShowNote@NotesManager@@EAGJI@Z @ 0x102E5140 (-ShowNote@NotesManager@@EAGJI@Z.c)
 *     ?TrySetSize@NotesManager@@EAGJIUtagSIZE@@PAH@Z @ 0x102F02F0 (-TrySetSize@NotesManager@@EAGJIUtagSIZE@@PAH@Z.c)
 *     ?UnRegisterCallback@NotesManager@@EAGJK@Z @ 0x102F0470 (-UnRegisterCallback@NotesManager@@EAGJK@Z.c)
 *     ?_CloseApplication@NotesManager@@AAEJXZ @ 0x102F0A5A (-_CloseApplication@NotesManager@@AAEJXZ.c)
 *     ?_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F5175 (-_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB (-_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z @ 0x102F8A34 (-_SetWindowVisibility@NotesManager@@AAEJI_NABUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z @ 0x102F9168 (-_ShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QAE@XZ @ 0x100CD8B6 (--0StoredFailureInfo@wil@@QAE@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 */

struct wil::details::IFailureCallback *__thiscall wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *this,
        int a2,
        int a3)
{
  struct wil::details::IFailureCallback *result; // eax

  *(_DWORD *)this = &wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)this + 4),
    this,
    (struct wil::details::IFailureCallback *)((char *)this + 68),
    0);
  *((_DWORD *)this + 6) = (char *)this + 28;
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = a2;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 21) = 1;
  *((_DWORD *)this + 22) = 0;
  wil::StoredFailureInfo::StoredFailureInfo((struct wil::details::IFailureCallback *)((char *)this + 92));
  *((_DWORD *)this + 45) = 0;
  result = this;
  *((_DWORD *)this + 46) = 0;
  return result;
}
