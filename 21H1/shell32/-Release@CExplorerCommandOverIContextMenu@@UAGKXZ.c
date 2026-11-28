/*
 * XREFs of ?Release@CExplorerCommandOverIContextMenu@@UAGKXZ @ 0x6998FFA0
 * Callers:
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@W7AGKXZ @ 0x699AA910 (-Release@CExplorerCommandOverCommandStoreVerbList@@W7AGKXZ.c)
 *     ?Release@COpenOnlineExplorerCommand@@WDM@AGKXZ @ 0x699AA920 (-Release@COpenOnlineExplorerCommand@@WDM@AGKXZ.c)
 *     ?Release@CFileAssocList@@WCI@AGKXZ @ 0x699AB8A0 (-Release@CFileAssocList@@WCI@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CExplorerCommandOverIContextMenu::Release(CExplorerCommandOverIContextMenu *this)
{
  return CAssocListBase::Release(this);
}
