/*
 * XREFs of ?_ProcessDelayActivationWorker@CDefView@@AAEXXZ @ 0x69A50BB6
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?ProcessDelayActivation@CDefView@@UAGJXZ @ 0x69A43BE0 (-ProcessDelayActivation@CDefView@@UAGJXZ.c)
 * Callees:
 *     ?_OnStateChange@CDefView@@AAEJI@Z @ 0x6994A91D (-_OnStateChange@CDefView@@AAEJI@Z.c)
 *     ?CancelDelayActivation@CDefView@@UAGJXZ @ 0x69968520 (-CancelDelayActivation@CDefView@@UAGJXZ.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 */

void __thiscall CDefView::_ProcessDelayActivationWorker(CDefView *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 226);
  if ( v2 )
  {
    if ( *((_DWORD *)this + 230) )
    {
      CDefView::_OnStateChange((void **)this, 3u);
      v2 = *((_DWORD *)this + 226);
    }
    if ( v2 && *((_DWORD *)this + 227) )
      CDefView::_InvokeContextMenuVerbOnSelectionWorker(
        (void **)this,
        *((const char **)this + 229),
        *((_DWORD *)this + 228));
  }
  CDefView::CancelDelayActivation((CDefView *)((char *)this + 176));
}
