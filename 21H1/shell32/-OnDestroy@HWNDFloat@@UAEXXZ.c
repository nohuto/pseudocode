/*
 * XREFs of ?OnDestroy@HWNDFloat@@UAEXXZ @ 0x698C88C0
 * Callers:
 *     ?OnDestroy@CAppControlHost@@UAEXXZ @ 0x698C87F0 (-OnDestroy@CAppControlHost@@UAEXXZ.c)
 *     ?OnDestroy@CEditElement@@UAEXXZ @ 0x69BF3C80 (-OnDestroy@CEditElement@@UAEXXZ.c)
 * Callees:
 *     ?ResetFont@HWNDFloat@@IAEXXZ @ 0x698C88F9 (-ResetFont@HWNDFloat@@IAEXXZ.c)
 *     ?SafeDestroyWindow@@YGHPAPAUHWND__@@@Z @ 0x698C8DB5 (-SafeDestroyWindow@@YGHPAPAUHWND__@@@Z.c)
 */

void __thiscall HWNDFloat::OnDestroy(HGDIOBJ *this)
{
  HWND *v2; // [esp+0h] [ebp-4h]

  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
  SafeDestroyWindow(v2);
  HWNDFloat::ResetFont((HWNDFloat *)this);
  if ( this[48] )
  {
    DeleteObject(this[48]);
    this[48] = 0;
  }
}
