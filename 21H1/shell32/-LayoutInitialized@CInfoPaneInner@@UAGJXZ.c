/*
 * XREFs of ?LayoutInitialized@CInfoPaneInner@@UAGJXZ @ 0x698F0180
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetText@CInfoPaneInner@@AAEJXZ @ 0x698F01E9 (-_SetText@CInfoPaneInner@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CInfoPaneInner::LayoutInitialized(CInfoPaneInner *this)
{
  WCHAR Buffer[32]; // [esp+4h] [ebp-44h] BYREF

  LoadStringW(g_hinst, 0x7993u, Buffer, 32);
  DirectUI::Element::SetAccessible((CInfoPaneInner *)((char *)this - 144), 1);
  DirectUI::Element::SetAccRole((CInfoPaneInner *)((char *)this - 144), 16);
  DirectUI::Element::SetAccName((CInfoPaneInner *)((char *)this - 144), Buffer);
  return CInfoPaneInner::_SetText((CInfoPaneInner *)((char *)this - 144));
}
