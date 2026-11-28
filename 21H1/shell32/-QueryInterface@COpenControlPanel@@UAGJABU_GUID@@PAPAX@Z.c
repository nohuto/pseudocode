/*
 * XREFs of ?QueryInterface@COpenControlPanel@@UAGJABU_GUID@@PAPAX@Z @ 0x698F5A50
 * Callers:
 *     _COpenControlPanel_CreateInstance@12 @ 0x698F59F0 (_COpenControlPanel_CreateInstance@12.c)
 *     ?QueryInterface@COpenControlPanel@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC4F0 (-QueryInterface@COpenControlPanel@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AC500 (-QueryInterface@COpenControlPanel@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WEI@AGJABU_GUID@@PAPAX@Z @ 0x699AC510 (-QueryInterface@COpenControlPanel@@WEI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WEM@AGJABU_GUID@@PAPAX@Z @ 0x699AC520 (-QueryInterface@COpenControlPanel@@WEM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WFA@AGJABU_GUID@@PAPAX@Z @ 0x699AC530 (-QueryInterface@COpenControlPanel@@WFA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COpenControlPanel@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AC540 (-QueryInterface@COpenControlPanel@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall COpenControlPanel::QueryInterface(COpenControlPanel *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`COpenControlPanel::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
