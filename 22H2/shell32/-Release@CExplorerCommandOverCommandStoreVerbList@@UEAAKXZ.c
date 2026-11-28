/*
 * XREFs of ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x180281E30
 * Callers:
 *     ?Release@COpenOnlineExplorerCommand@@WBA@EAAKXZ @ 0x180153940 (-Release@COpenOnlineExplorerCommand@@WBA@EAAKXZ.c)
 *     ?Release@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x180153950 (-Release@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ?Release@CFileAssocList@@WEI@EAAKXZ @ 0x1801548D0 (-Release@CFileAssocList@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::Release(COpenWithExplorerCommandEnumerator *this)
{
  return COpenWithExplorerCommandEnumerator::Release(this);
}
