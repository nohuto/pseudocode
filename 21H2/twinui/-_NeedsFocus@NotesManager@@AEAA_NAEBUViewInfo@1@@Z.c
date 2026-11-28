/*
 * XREFs of ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1802E7930
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802E9DEC (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802EA9F0 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802EAF5C (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall NotesManager::_NeedsFocus(RTL_SRWLOCK *this, PVOID *a2)
{
  RTL_SRWLOCK *v2; // rbx
  PVOID Ptr; // rax
  bool v6; // di

  v2 = this + 81;
  AcquireSRWLockShared(this + 81);
  Ptr = this[82].Ptr;
  v6 = Ptr && Ptr == a2[3];
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v6;
}
