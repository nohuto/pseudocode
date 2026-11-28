/*
 * XREFs of ?SetKeyFocus@CDUIView@@UAEXXZ @ 0x698E3CF0
 * Callers:
 *     ?OnMessage@CDUIView@@UAE_NIIJPAJ@Z @ 0x698DFE40 (-OnMessage@CDUIView@@UAE_NIIJPAJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CDUIView::SetKeyFocus(CDUIView *this)
{
  HWND Focus; // esi
  HWND HWND; // eax

  Focus = GetFocus();
  HWND = DirectUI::HWNDHost::GetHWND(this);
  if ( SHIsChildOrSelf(HWND, Focus) )
    DirectUI::HWNDHost::SetKeyFocus(this);
}
