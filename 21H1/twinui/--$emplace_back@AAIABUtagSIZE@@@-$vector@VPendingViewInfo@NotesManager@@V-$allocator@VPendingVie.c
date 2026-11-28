/*
 * XREFs of ??$emplace_back@AAIABUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAIABUtagSIZE@@@Z @ 0x102DD4E9
 * Callers:
 *     ?_StashPendingTrySetSize@NotesManager@@AAEJIABUtagSIZE@@@Z @ 0x102FA818 (-_StashPendingTrySetSize@NotesManager@@AAEJIABUtagSIZE@@@Z.c)
 * Callees:
 *     ??0PendingViewInfo@NotesManager@@QAE@IABUtagSIZE@@@Z @ 0x102DD6FA (--0PendingViewInfo@NotesManager@@QAE@IABUtagSIZE@@@Z.c)
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXI@Z @ 0x102F7517 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

int __thiscall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &>(
        _DWORD *this,
        unsigned int *a2,
        struct tagSIZE *a3)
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
