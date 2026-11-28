/*
 * XREFs of ??0PendingViewInfo@NotesManager@@QAE@IABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102DD73A
 * Callers:
 *     ??$emplace_back@AAIABUtagSIZE@@ABUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QAEXAAIABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102DD51A (--$emplace_back@AAIABUtagSIZE@@ABUtagPOINT@@@-$vector@VPendingViewInfo@NotesManager@@V-$allocato.c)
 * Callees:
 *     <none>
 */

NotesManager::PendingViewInfo *__thiscall NotesManager::PendingViewInfo::PendingViewInfo(
        NotesManager::PendingViewInfo *this,
        unsigned int a2,
        const struct tagSIZE *a3,
        const struct tagPOINT *a4)
{
  *((_BYTE *)this + 5) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = a2;
  *(_DWORD *)((char *)this + 1) = 0x1000000;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *(_BYTE *)this = 1;
  *((struct tagSIZE *)this + 2) = *a3;
  *((struct tagPOINT *)this + 4) = *a4;
  return this;
}
