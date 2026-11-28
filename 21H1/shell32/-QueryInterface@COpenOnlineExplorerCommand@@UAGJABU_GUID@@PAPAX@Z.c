/*
 * XREFs of ?QueryInterface@COpenOnlineExplorerCommand@@UAGJABU_GUID@@PAPAX@Z @ 0x6998FF60
 * Callers:
 *     ?QueryInterface@COpenOnlineExplorerCommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA6E0 (-QueryInterface@COpenOnlineExplorerCommand@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COpenOnlineExplorerCommand@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699AA6F0 (-QueryInterface@COpenOnlineExplorerCommand@@WDM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall COpenOnlineExplorerCommand::QueryInterface(COpenOnlineExplorerCommand *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`COpenOnlineExplorerCommand::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CNewItemSubCommand::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
