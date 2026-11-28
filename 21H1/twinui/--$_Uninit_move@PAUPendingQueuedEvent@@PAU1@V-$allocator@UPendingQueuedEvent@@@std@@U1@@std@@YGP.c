/*
 * XREFs of ??$_Uninit_move@PAUPendingQueuedEvent@@PAU1@V?$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YGPAUPendingQueuedEvent@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UPendingQueuedEvent@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1019D72A
 * Callers:
 *     ?_Reallocate@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IAEXI@Z @ 0x1019E9DC (-_Reallocate@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     ??0PendingQueuedEvent@@QAE@$$QAU0@@Z @ 0x1019D778 (--0PendingQueuedEvent@@QAE@$$QAU0@@Z.c)
 */

int __fastcall std::_Uninit_move<PendingQueuedEvent *,PendingQueuedEvent *,std::allocator<PendingQueuedEvent>,PendingQueuedEvent>(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v9; // ecx

  while ( a1 != a2 )
  {
    PendingQueuedEvent::PendingQueuedEvent(a1);
    a3 = v9 + 12;
    a1 += 12;
  }
  return a3;
}
