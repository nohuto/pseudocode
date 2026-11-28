/*
 * XREFs of ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x180109920
 * Callers:
 *     ?OnDestroy@CAppControlHost@@UEAAXXZ @ 0x1801098A0 (-OnDestroy@CAppControlHost@@UEAAXXZ.c)
 *     ?OnDestroy@CEditElement@@UEAAXXZ @ 0x18043A220 (-OnDestroy@CEditElement@@UEAAXXZ.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800D64F8 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x180109978 (-ResetFont@HWNDFloat@@IEAAXXZ.c)
 */

void __fastcall HWNDFloat::OnDestroy(HWND *this)
{
  HWND v2; // rcx

  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
  SafeDestroyWindow(this + 27);
  HWNDFloat::ResetFont((HWNDFloat *)this);
  v2 = this[36];
  if ( v2 )
  {
    DeleteObject(v2);
    this[36] = 0LL;
  }
}
