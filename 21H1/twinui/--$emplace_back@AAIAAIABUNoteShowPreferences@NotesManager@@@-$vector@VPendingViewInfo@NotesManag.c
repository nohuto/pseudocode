/*
 * XREFs of ??$emplace_back@AAIAAIABUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAI0ABUNoteShowPreferences@NotesManager@@@Z @ 0x102DD46A
 * Callers:
 *     ?_StashPendingShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z @ 0x102FA125 (-_StashPendingShowAsStandalone@NotesManager@@AAEJIIABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXI@Z @ 0x102F7517 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

int __thiscall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,unsigned int &,NotesManager::NoteShowPreferences const &>(
        _DWORD *this,
        int *a2,
        int *a3,
        _WORD *a4)
{
  int v5; // edi
  int v6; // edx
  int v7; // ecx
  int result; // eax

  v5 = this[1];
  if ( v5 == this[2] )
  {
    std::vector<NotesManager::PendingViewInfo>::_Reserve(this);
    v5 = this[1];
  }
  v6 = *a3;
  v7 = *a2;
  *(_DWORD *)v5 = 0x10000;
  *(_WORD *)(v5 + 4) = *a4;
  result = 0;
  *(_DWORD *)(v5 + 12) = v7;
  *(_DWORD *)(v5 + 8) = v6;
  memset((void *)(v5 + 16), 0, 0x18u);
  this[1] += 40;
  return result;
}
