/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1800DC2D0
 * Callers:
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x1801514A0 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x1801514B0 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ?AddRef@COpenOnlineExplorerCommand@@WFA@EAAKXZ @ 0x1801535E0 (-AddRef@COpenOnlineExplorerCommand@@WFA@EAAKXZ.c)
 *     ?AddRef@CFileAssocList@@WEI@EAAKXZ @ 0x180154830 (-AddRef@CFileAssocList@@WEI@EAAKXZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x18033DE44 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x18033DF00 (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
