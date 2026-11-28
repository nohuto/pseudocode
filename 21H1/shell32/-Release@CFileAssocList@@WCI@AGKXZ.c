/*
 * XREFs of ?Release@CFileAssocList@@WCI@AGKXZ @ 0x699AB8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFileAssocList::Release(int a1)
{
  return CExplorerCommandOverIContextMenu::Release((CExplorerCommandOverIContextMenu *)(a1 - 40));
}
