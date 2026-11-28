/*
 * XREFs of ?OnMessage@CDUIView@@UAE_NIIJPAJ@Z @ 0x698DFE40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetKeyFocus@CDUIView@@UAEXXZ @ 0x698E3CF0 (-SetKeyFocus@CDUIView@@UAEXXZ.c)
 */

bool __thiscall CDUIView::OnMessage(CDUIView *this, unsigned int a2, unsigned int a3, int a4, int *a5)
{
  if ( a2 == 78 && *(_DWORD *)(a4 + 8) == -7 )
    CDUIView::SetKeyFocus(this);
  return DirectUI::HWNDHost::OnMessage(this, a2, a3, a4, a5);
}
