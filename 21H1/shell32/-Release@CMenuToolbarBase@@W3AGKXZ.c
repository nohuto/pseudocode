/*
 * XREFs of ?Release@CMenuToolbarBase@@W3AGKXZ @ 0x699B5210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CMenuToolbarBase::Release(int a1)
{
  return CToolbarMenu::Release((CToolbarMenu *)(a1 - 4));
}
