/*
 * XREFs of ?QueryInterface@CExplorerCommandOverCommandStoreVerbList@@UAGJABU_GUID@@PAPAX@Z @ 0x69B30480
 * Callers:
 *     ?QueryInterface@CExplorerCommandOverCommandStoreVerbList@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AD800 (-QueryInterface@CExplorerCommandOverCommandStoreVerbList@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CExplorerCommandOverCommandStoreVerbList@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699AD810 (-QueryInterface@CExplorerCommandOverCommandStoreVerbList@@WDM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CExplorerCommandOverCommandStoreVerbList::QueryInterface(
        CExplorerCommandOverCommandStoreVerbList *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CExplorerCommandOverCommandStoreVerbList::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CNewItemSubCommand::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
