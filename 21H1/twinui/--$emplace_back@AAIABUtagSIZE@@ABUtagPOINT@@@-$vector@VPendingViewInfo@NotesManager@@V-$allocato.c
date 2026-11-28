/*
 * XREFs of ??$emplace_back@AAIABUtagSIZE@@ABUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAIABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102DD51A
 * Callers:
 *     ?_StashPendingSizeAndPosition@NotesManager@@AAEJIABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102FA486 (-_StashPendingSizeAndPosition@NotesManager@@AAEJIABUtagSIZE@@ABUtagPOINT@@@Z.c)
 * Callees:
 *     ??0PendingViewInfo@NotesManager@@QAE@IABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102DD73A (--0PendingViewInfo@NotesManager@@QAE@IABUtagSIZE@@ABUtagPOINT@@@Z.c)
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXI@Z @ 0x102F7517 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 */

int __thiscall std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &,tagPOINT const &>(
        _DWORD *this,
        unsigned int *a2,
        struct tagSIZE *a3,
        struct tagPOINT *a4)
{
  NotesManager::PendingViewInfo *v5; // ecx
  int result; // eax

  v5 = (NotesManager::PendingViewInfo *)this[1];
  if ( v5 == (NotesManager::PendingViewInfo *)this[2] )
  {
    std::vector<NotesManager::PendingViewInfo>::_Reserve(v5);
    v5 = (NotesManager::PendingViewInfo *)this[1];
  }
  result = NotesManager::PendingViewInfo::PendingViewInfo(v5, *a2, a3, a4);
  this[1] += 40;
  return result;
}
