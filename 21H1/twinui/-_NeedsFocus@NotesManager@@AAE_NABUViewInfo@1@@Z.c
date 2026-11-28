/*
 * XREFs of ?_NeedsFocus@NotesManager@@AAE_NABUViewInfo@1@@Z @ 0x102F622C
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z @ 0x102F846C (-_SetWindowVisibility@NotesManager@@AAEJAAUViewInfo@1@_NABUNoteShowPreferences@1@1@Z.c)
 *     ?_ShowView@NotesManager@@AAEJAAUViewInfo@1@@Z @ 0x102F9347 (-_ShowView@NotesManager@@AAEJAAUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9845 (-_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall NotesManager::_NeedsFocus(RTL_SRWLOCK *this, PVOID *a2)
{
  RTL_SRWLOCK *v3; // esi
  PVOID Ptr; // ecx
  bool v5; // bl

  v3 = this + 87;
  AcquireSRWLockShared(this + 87);
  Ptr = this[88].Ptr;
  v5 = Ptr && Ptr == a2[2];
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v5;
}
