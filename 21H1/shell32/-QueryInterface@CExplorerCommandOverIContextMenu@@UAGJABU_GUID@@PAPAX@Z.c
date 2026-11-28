/*
 * XREFs of ?QueryInterface@CExplorerCommandOverIContextMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69A9B0B0
 * Callers:
 *     ?QueryInterface@CRemoveMediaServerCommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA790 (-QueryInterface@CRemoveMediaServerCommand@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRemoveMediaServerCommand@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699AA7A0 (-QueryInterface@CRemoveMediaServerCommand@@WDM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CExplorerCommandOverIContextMenu::QueryInterface(
        CExplorerCommandOverIContextMenu *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &`COpenCmdPromptAsAdmin::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CNewItemSubCommand::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
