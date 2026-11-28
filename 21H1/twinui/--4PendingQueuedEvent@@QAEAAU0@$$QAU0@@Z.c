/*
 * XREFs of ??4PendingQueuedEvent@@QAEAAU0@$$QAU0@@Z @ 0x1019DD77
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF3FA (-_FlushQueuedEvents@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x100CF57B (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QAE-AV-$_Vect.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall PendingQueuedEvent::operator=(HSTRING *this, HSTRING *a2)
{
  HSTRING v3; // ecx

  if ( this != a2 )
  {
    *this = *a2;
    WindowsDeleteString(this[1]);
    this[1] = 0;
    this[1] = a2[1];
    a2[1] = 0;
    v3 = this[2];
    this[2] = a2[2];
    a2[2] = v3;
  }
  return this;
}
