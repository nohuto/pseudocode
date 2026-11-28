/*
 * XREFs of ?_OnClipboardChange@CDefView@@AAEJXZ @ 0x69A4F38B
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_RestoreAllGhostedFileView@CDefView@@AAEXH@Z @ 0x69A51084 (-_RestoreAllGhostedFileView@CDefView@@AAEXH@Z.c)
 */

int __thiscall CDefView::_OnClipboardChange(CDefView *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 113);
  if ( (v2 & 4) != 0 )
  {
    *((_DWORD *)this + 113) = v2 & 0xFFFFFFFB;
    CDefView::_RestoreAllGhostedFileView(this, (int)this);
    ChangeClipboardChain(*((HWND *)this + 89), *((HWND *)this + 121));
    *((_DWORD *)this + 113) &= ~8u;
    *((_DWORD *)this + 121) = 0;
  }
  return 0;
}
