/*
 * XREFs of ?AddRef@CMenuStaticToolbar@@WFI@AGKXZ @ 0x699B5460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CMenuStaticToolbar::AddRef(int a1)
{
  return CToolbarMenu::AddRef((CToolbarMenu *)(a1 - 88));
}
