/*
 * XREFs of ?DetachListview@CDUIView@@QAEXXZ @ 0x698F59A3
 * Callers:
 *     ?_DetachElementTree@CDUIViewFrame@@AAEXXZ @ 0x698BACE6 (-_DetachElementTree@CDUIViewFrame@@AAEXXZ.c)
 *     ??_ECDUIView@@UAEPAXI@Z @ 0x698F5940 (--_ECDUIView@@UAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CDUIView::DetachListview(HWND *this)
{
  if ( this[54] )
  {
    DirectUI::HWNDHost::Detach((DirectUI::HWNDHost *)this);
    if ( this[55] )
      SHSetWindowBits(this[54], -20, 512, 512);
    ShowWindow(this[54], 0);
    SHSetParentHwnd(this[54], this[53]);
    this[54] = 0;
  }
}
