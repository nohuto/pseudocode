/*
 * XREFs of ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QAEX$$QAUPendingQueuedEvent@@@Z @ 0x1019EC85
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF3FA (-_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     _lambda_9a99714495ab09eed2ecad4ecf397654_::operator() @ 0x1019DDB6 (_lambda_9a99714495ab09eed2ecad4ecf397654_--operator().c)
 * Callees:
 *     ??0PendingQueuedEvent@@QAE@$$QAU0@@Z @ 0x1019D778 (--0PendingQueuedEvent@@QAE@$$QAU0@@Z.c)
 *     ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IAEXI@Z @ 0x1019EAA2 (-_Reserve@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IAEXI@Z.c)
 */

_DWORD *__thiscall std::vector<PendingQueuedEvent>::push_back(int *this, _DWORD *a2)
{
  _DWORD *v3; // ecx
  int v5; // ebx
  int v6; // edi
  _DWORD *result; // eax

  v3 = (_DWORD *)this[1];
  if ( a2 < v3 && *this <= (unsigned int)a2 )
  {
    v5 = *this;
    v6 = ((int)a2 - *this) / 12;
    if ( v3 == (_DWORD *)this[2] )
    {
      std::vector<PendingQueuedEvent>::_Reserve(this, (int)v3);
      v5 = *this;
      v3 = (_DWORD *)this[1];
    }
    result = PendingQueuedEvent::PendingQueuedEvent(v3, (_DWORD *)(v5 + 12 * v6));
  }
  else
  {
    if ( v3 == (_DWORD *)this[2] )
    {
      std::vector<PendingQueuedEvent>::_Reserve(this, (int)v3);
      v3 = (_DWORD *)this[1];
    }
    result = PendingQueuedEvent::PendingQueuedEvent(v3, a2);
  }
  this[1] += 12;
  return result;
}
