/*
 * XREFs of ??0PendingViewInfo@NotesManager@@QAE@IABUtagSIZE@@@Z @ 0x102DD6FA
 * Callers:
 *     ??$emplace_back@AAIABUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAIABUtagSIZE@@@Z @ 0x102DD4E9 (--$emplace_back@AAIABUtagSIZE@@@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingVie.c)
 *     ?_StashPendingTrySetSize@NotesManager@@AAEJIABUtagSIZE@@@Z @ 0x102FA818 (-_StashPendingTrySetSize@NotesManager@@AAEJIABUtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

NotesManager::PendingViewInfo *__thiscall NotesManager::PendingViewInfo::PendingViewInfo(
        NotesManager::PendingViewInfo *this,
        unsigned int a2,
        const struct tagSIZE *a3)
{
  NotesManager::PendingViewInfo *result; // eax

  *((_WORD *)this + 2) = 1;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = a2;
  *(_DWORD *)this = 0x1000000;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((struct tagSIZE *)this + 3) = *a3;
  result = this;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  return result;
}
