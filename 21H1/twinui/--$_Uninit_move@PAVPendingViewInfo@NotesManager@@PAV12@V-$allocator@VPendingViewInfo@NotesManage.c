/*
 * XREFs of ??$_Uninit_move@PAVPendingViewInfo@NotesManager@@PAV12@V?$allocator@VPendingViewInfo@NotesManager@@@std@@V12@@std@@YGPAVPendingViewInfo@NotesManager@@PAV12@00AAU?$_Wrap_alloc@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102DD43D
 * Callers:
 *     ?_Reallocate@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXI@Z @ 0x102F71B7 (-_Reallocate@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::_Uninit_move<NotesManager::PendingViewInfo *,NotesManager::PendingViewInfo *,std::allocator<NotesManager::PendingViewInfo>,NotesManager::PendingViewInfo>(
        char *a1,
        char *a2,
        char *a3,
        int a4,
        int a5,
        int a6)
{
  char *result; // eax
  char *i; // edx
  const void *v9; // esi
  void *v10; // edi

  result = a3;
  for ( i = a1; i != a2; i += 40 )
  {
    v9 = i;
    v10 = result;
    result += 40;
    qmemcpy(v10, v9, 0x28u);
  }
  return result;
}
