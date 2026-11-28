/*
 * XREFs of ??0PendingViewInfo@NotesManager@@QAE@IABUNoteShowPreferences@1@@Z @ 0x102DD6CA
 * Callers:
 *     ??$emplace_back@AAIABUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAIABUNoteShowPreferences@NotesManager@@@Z @ 0x102DD4B8 (--$emplace_back@AAIABUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesManager@.c)
 * Callees:
 *     <none>
 */

NotesManager::PendingViewInfo *__thiscall NotesManager::PendingViewInfo::PendingViewInfo(
        NotesManager::PendingViewInfo *this,
        unsigned int a2,
        const struct NotesManager::NoteShowPreferences *a3)
{
  *(_DWORD *)this = 0;
  *((_WORD *)this + 2) = *(_WORD *)a3;
  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 2) = 0;
  memset((char *)this + 16, 0, 0x18u);
  return this;
}
