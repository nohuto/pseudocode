/*
 * XREFs of ?QueryInterface@CPlayExecute@@UAGJABU_GUID@@PAPAX@Z @ 0x69A9B050
 * Callers:
 *     ?QueryInterface@CPlayExecute@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA710 (-QueryInterface@CPlayExecute@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPlayExecute@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AA720 (-QueryInterface@CPlayExecute@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPlayExecute@@WEI@AGJABU_GUID@@PAPAX@Z @ 0x699AA730 (-QueryInterface@CPlayExecute@@WEI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPlayExecute@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA740 (-QueryInterface@CPlayExecute@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     _CPlayCommandExecute_CreateInstance@12 @ 0x69AA02B0 (_CPlayCommandExecute_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

int __stdcall CPlayExecute::QueryInterface(CPlayExecute *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CPlayExecute::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
