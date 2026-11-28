/*
 * XREFs of ?Release@CUICommandObject@@WM@AGKXZ @ 0x699AAA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CUICommandObject::Release(int a1)
{
  return CEnumExplorerCommandOverIContextMenu::Release((CEnumExplorerCommandOverIContextMenu *)(a1 - 12));
}
