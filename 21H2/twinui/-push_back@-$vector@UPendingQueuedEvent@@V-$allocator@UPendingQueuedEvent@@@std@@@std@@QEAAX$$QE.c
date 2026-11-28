/*
 * XREFs of ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180130ECC
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18003C070 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___ @ 0x18012E814 (wil--ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___.c)
 * Callees:
 *     ??0PendingQueuedEvent@@QEAA@$$QEAU0@@Z @ 0x18012F1F0 (--0PendingQueuedEvent@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x180130C28 (-_Reserve@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<PendingQueuedEvent>::push_back(__int64 *a1, _QWORD *a2)
{
  _QWORD *v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  _QWORD *v8; // rdx
  _QWORD *result; // rax

  v4 = (_QWORD *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) / 24;
    if ( v4 == (_QWORD *)a1[2] )
    {
      std::vector<PendingQueuedEvent>::_Reserve(a1);
      v6 = *a1;
      v4 = (_QWORD *)a1[1];
    }
    v8 = (_QWORD *)(v6 + 24 * v7);
  }
  else
  {
    if ( v4 == (_QWORD *)a1[2] )
    {
      std::vector<PendingQueuedEvent>::_Reserve(a1);
      v4 = (_QWORD *)a1[1];
    }
    v8 = a2;
  }
  result = PendingQueuedEvent::PendingQueuedEvent(v4, v8);
  a1[1] += 24LL;
  return result;
}
