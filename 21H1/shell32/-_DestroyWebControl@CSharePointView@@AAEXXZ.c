/*
 * XREFs of ?_DestroyWebControl@CSharePointView@@AAEXXZ @ 0x69C1DC5F
 * Callers:
 *     ?DestroyViewWindow@CSharePointView@@UAGJXZ @ 0x69C1CAF0 (-DestroyViewWindow@CSharePointView@@UAGJXZ.c)
 *     ?_CreateWebControl@CSharePointView@@AAEJPAUHWND__@@PBUtagRECT@@@Z @ 0x69C1DA5F (-_CreateWebControl@CSharePointView@@AAEJPAUHWND__@@PBUtagRECT@@@Z.c)
 * Callees:
 *     ?_ShowProgress@CSharePointView@@AAEXH@Z @ 0x69C1EE79 (-_ShowProgress@CSharePointView@@AAEXH@Z.c)
 */

void __thiscall CSharePointView::_DestroyWebControl(CSharePointView *this)
{
  CSharePointView::_ShowProgress(this, 0);
  if ( *((_DWORD *)this + 434) )
  {
    DestroyWindow(*((HWND *)this + 434));
    *((_DWORD *)this + 434) = 0;
  }
  if ( *((_DWORD *)this + 433) )
  {
    DestroyWindow(*((HWND *)this + 433));
    *((_DWORD *)this + 433) = 0;
  }
  SafeRelease<ICapabilities>((int *)this + 441);
}
