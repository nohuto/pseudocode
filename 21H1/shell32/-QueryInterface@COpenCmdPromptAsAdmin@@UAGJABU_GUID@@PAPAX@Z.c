/*
 * XREFs of ?QueryInterface@COpenCmdPromptAsAdmin@@UAGJABU_GUID@@PAPAX@Z @ 0x69B5A560
 * Callers:
 *     ?QueryInterface@COpenCmdPromptAsAdmin@@W7AGJABU_GUID@@PAPAX@Z @ 0x699ADED0 (-QueryInterface@COpenCmdPromptAsAdmin@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COpenCmdPromptAsAdmin@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699ADEE0 (-QueryInterface@COpenCmdPromptAsAdmin@@WDM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall COpenCmdPromptAsAdmin::QueryInterface(COpenCmdPromptAsAdmin *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`COpenCmdPromptAsAdmin::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CNewItemSubCommand::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
