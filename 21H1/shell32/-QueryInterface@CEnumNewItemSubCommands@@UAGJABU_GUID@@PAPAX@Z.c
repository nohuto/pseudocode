/*
 * XREFs of ?QueryInterface@CEnumNewItemSubCommands@@UAGJABU_GUID@@PAPAX@Z @ 0x69C78230
 * Callers:
 *     ?QueryInterface@CEnumNewItemSubCommands@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3580 (-QueryInterface@CEnumNewItemSubCommands@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumNewItemSubCommands::QueryInterface(CEnumNewItemSubCommands *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CEnumNewItemSubCommands::QueryInterface'::`2'::qit, riid, ppv);
}
