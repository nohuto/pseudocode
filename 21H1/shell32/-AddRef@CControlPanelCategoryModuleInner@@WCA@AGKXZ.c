/*
 * XREFs of ?AddRef@CControlPanelCategoryModuleInner@@WCA@AGKXZ @ 0x699B18C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CControlPanelCategoryModuleInner::AddRef(int a1)
{
  return COtherUsersBarrierPage::Release((COtherUsersBarrierPage *)(a1 - 32));
}
