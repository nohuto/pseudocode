/*
 * XREFs of ??0PendingQueuedEvent@@QAE@$$QAU0@@Z @ 0x1019D778
 * Callers:
 *     ??$_Uninit_move@PAUPendingQueuedEvent@@PAU1@V?$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YGPAUPendingQueuedEvent@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UPendingQueuedEvent@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1019D72A (--$_Uninit_move@PAUPendingQueuedEvent@@PAU1@V-$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YGP.c)
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QAEX$$QAUPendingQueuedEvent@@@Z @ 0x1019EC85 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QAEX$$QAU.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall PendingQueuedEvent::PendingQueuedEvent(_DWORD *this, _DWORD *a2)
{
  _DWORD *v2; // edx

  *this = *a2;
  this[1] = a2[1];
  a2[1] = 0;
  v2 = a2 + 2;
  this[2] = 0;
  if ( this + 2 != a2 + 2 )
  {
    this[2] = *v2;
    *v2 = 0;
  }
  return this;
}
