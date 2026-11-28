/*
 * XREFs of ?Release@CExplorerCommandOverCommandStoreVerbList@@W7AGKXZ @ 0x699AA910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CExplorerCommandOverCommandStoreVerbList::Release(int a1)
{
  return CExplorerCommandOverIContextMenu::Release((CExplorerCommandOverIContextMenu *)(a1 - 8));
}
