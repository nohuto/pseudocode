/*
 * XREFs of ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXI@Z @ 0x102F7517
 * Callers:
 *     ??$emplace_back@AAIAAIABUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAI0ABUNoteShowPreferences@NotesManager@@@Z @ 0x102DD46A (--$emplace_back@AAIAAIABUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesManag.c)
 *     ??$emplace_back@AAIABUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAIABUNoteShowPreferences@NotesManager@@@Z @ 0x102DD4B8 (--$emplace_back@AAIABUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesManager@.c)
 *     ??$emplace_back@AAIABUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAIABUtagSIZE@@@Z @ 0x102DD4E9 (--$emplace_back@AAIABUtagSIZE@@@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingVie.c)
 *     ??$emplace_back@AAIABUtagSIZE@@ABUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAIABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102DD51A (--$emplace_back@AAIABUtagSIZE@@ABUtagPOINT@@@-$vector@VPendingViewInfo@NotesManager@@V-$allocato.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Grow_to@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IBEII@Z @ 0x102F40E5 (-_Grow_to@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 *     ?_Reallocate@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXI@Z @ 0x102F71B7 (-_Reallocate@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@.c)
 */

int __thiscall std::vector<NotesManager::PendingViewInfo>::_Reserve(char **this, int a2)
{
  char *v3; // eax
  char *v4; // ecx
  int result; // eax
  int v6; // eax
  unsigned int v7; // eax

  v3 = this[2];
  v4 = this[1];
  result = (v3 - v4) / 40;
  if ( !result )
  {
    v6 = (v4 - *this) / 40;
    if ( v6 == 107374182 )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<NotesManager::PendingViewInfo>::_Grow_to(this, v6 + 1);
    return (int)std::vector<NotesManager::PendingViewInfo>::_Reallocate(this, v7);
  }
  return result;
}
