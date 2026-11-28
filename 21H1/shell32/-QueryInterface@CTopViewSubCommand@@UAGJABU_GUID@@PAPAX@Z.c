/*
 * XREFs of ?QueryInterface@CTopViewSubCommand@@UAGJABU_GUID@@PAPAX@Z @ 0x69AE2130
 * Callers:
 *     ?QueryInterface@CTopViewSubCommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC3A0 (-QueryInterface@CTopViewSubCommand@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTopViewSubCommand::QueryInterface(CTopViewSubCommand *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CTopViewSubCommand::QueryInterface'::`2'::qit, riid, ppv);
}
