/*
 * XREFs of ?AddRef@CMenuStaticToolbar@@WFM@AGKXZ @ 0x699B5470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CMenuStaticToolbar::AddRef(int a1)
{
  return CToolbarMenu::AddRef((CToolbarMenu *)(a1 - 92));
}
