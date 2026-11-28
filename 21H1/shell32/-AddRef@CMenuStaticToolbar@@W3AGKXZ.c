/*
 * XREFs of ?AddRef@CMenuStaticToolbar@@W3AGKXZ @ 0x699B5450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CMenuStaticToolbar::AddRef(int a1)
{
  return CToolbarMenu::AddRef((CToolbarMenu *)(a1 - 4));
}
