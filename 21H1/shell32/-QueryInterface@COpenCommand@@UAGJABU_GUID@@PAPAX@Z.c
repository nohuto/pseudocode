/*
 * XREFs of ?QueryInterface@COpenCommand@@UAGJABU_GUID@@PAPAX@Z @ 0x698E2C90
 * Callers:
 *     ?QueryInterface@COpenCommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA6C0 (-QueryInterface@COpenCommand@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COpenCommand@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA6D0 (-QueryInterface@COpenCommand@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     _COpenCommand_CreateInstance@12 @ 0x69AA0140 (_COpenCommand_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall COpenCommand::QueryInterface(COpenCommand *this, IID *riid, void **ppv)
{
  return QISearch(this, &`COpenCommand::QueryInterface'::`2'::qit, riid, ppv);
}
