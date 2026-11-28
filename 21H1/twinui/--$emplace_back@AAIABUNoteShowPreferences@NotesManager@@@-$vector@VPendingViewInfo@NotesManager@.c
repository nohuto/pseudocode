/*
 * XREFs of ??$emplace_back@AAIABUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAIABUNoteShowPreferences@NotesManager@@@Z @ 0x102DD4B8
 * Callers:
 *     ?_StashPendingVisibility@NotesManager@@AAEJIABUNoteShowPreferences@1@@Z @ 0x102FAB8B (-_StashPendingVisibility@NotesManager@@AAEJIABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ??0PendingViewInfo@NotesManager@@QAE@IABUNoteShowPreferences@1@@Z @ 0x102DD6CA (--0PendingViewInfo@NotesManager@@QAE@IABUNoteShowPreferences@1@@Z.c)
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXI@Z @ 0x102F7517 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

int __thiscall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,NotesManager::NoteShowPreferences const &>(
        _DWORD *this,
        unsigned int *a2,
        struct NotesManager::NoteShowPreferences *a3)
{
  NotesManager::PendingViewInfo *v4; // ecx
  int result; // eax

  v4 = (NotesManager::PendingViewInfo *)this[1];
  if ( v4 == (NotesManager::PendingViewInfo *)this[2] )
  {
    std::vector<NotesManager::PendingViewInfo>::_Reserve(v4);
    v4 = (NotesManager::PendingViewInfo *)this[1];
  }
  result = NotesManager::PendingViewInfo::PendingViewInfo(v4, *a2, a3);
  this[1] += 40;
  return result;
}
