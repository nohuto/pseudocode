/*
 * XREFs of ?QueryInterface@COpenOnlineExplorerCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180281A50
 * Callers:
 *     ?QueryInterface@COpenOnlineExplorerCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180153710 (-QueryInterface@COpenOnlineExplorerCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenOnlineExplorerCommand@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180153720 (-QueryInterface@COpenOnlineExplorerCommand@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall COpenOnlineExplorerCommand::QueryInterface(COpenOnlineExplorerCommand *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`COpenOnlineExplorerCommand::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CNewItemSubCommand::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
