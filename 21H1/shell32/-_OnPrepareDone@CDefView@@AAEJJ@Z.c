/*
 * XREFs of ?_OnPrepareDone@CDefView@@AAEJJ@Z @ 0x6993158D
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_StopCollection@CDefView@@AAEXXZ @ 0x698FFC94 (-_StopCollection@CDefView@@AAEXXZ.c)
 *     ?SignalDone@CEventResult@@QAEXJ@Z @ 0x6996CDF1 (-SignalDone@CEventResult@@QAEXJ@Z.c)
 */

int __thiscall CDefView::_OnPrepareDone(CDefView *this, int a2)
{
  CEventResult *v3; // ecx

  v3 = (CEventResult *)*((_DWORD *)this + 133);
  if ( v3 )
  {
    CEventResult::SignalDone(v3, a2);
    *((_DWORD *)this + 133) = 0;
  }
  if ( a2 < 0 )
    CDefView::_StopCollection(this);
  return 0;
}
