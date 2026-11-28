/*
 * XREFs of ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IAEXI@Z @ 0x1019EAA2
 * Callers:
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QAEX$$QAUPendingQueuedEvent@@@Z @ 0x1019EC85 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QAEX$$QAU.c)
 * Callees:
 *     ?_Grow_to@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IBEII@Z @ 0x100A8F5E (-_Grow_to@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IBEII@Z.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Reallocate@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IAEXI@Z @ 0x1019E9DC (-_Reallocate@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IAEXI@Z.c)
 */

int __thiscall std::vector<PendingQueuedEvent>::_Reserve(int *this, int a2)
{
  int v3; // eax
  int v4; // ecx
  int result; // eax
  int v6; // eax
  unsigned int v7; // eax

  v3 = this[2];
  v4 = this[1];
  result = (v3 - v4) / 12;
  if ( !result )
  {
    v6 = (v4 - *this) / 12;
    if ( v6 == 357913941 )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<PendingQueuedEvent>::_Grow_to(this, v6 + 1);
    return (int)std::vector<PendingQueuedEvent>::_Reallocate(this, v7);
  }
  return result;
}
