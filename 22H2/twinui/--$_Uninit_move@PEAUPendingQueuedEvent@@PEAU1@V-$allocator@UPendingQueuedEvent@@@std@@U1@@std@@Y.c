/*
 * XREFs of ??$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V?$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YAPEAUPendingQueuedEvent@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPendingQueuedEvent@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012D2F8
 * Callers:
 *     ?_Reallocate@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x18012ECF8 (-_Reallocate@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K.c)
 * Callees:
 *     ??0PendingQueuedEvent@@QEAA@$$QEAU0@@Z @ 0x18012D3F0 (--0PendingQueuedEvent@@QEAA@$$QEAU0@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<PendingQueuedEvent *,PendingQueuedEvent *,std::allocator<PendingQueuedEvent>,PendingQueuedEvent>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // r11
  __int64 v6; // r10
  __int64 v7; // r11

  for ( i = a1; i != a2; i = v7 + 24 )
  {
    PendingQueuedEvent::PendingQueuedEvent(a3, i);
    a3 = v6 + 24;
  }
  return a3;
}
