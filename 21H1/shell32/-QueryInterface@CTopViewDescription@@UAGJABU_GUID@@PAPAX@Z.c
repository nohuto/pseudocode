/*
 * XREFs of ?QueryInterface@CTopViewDescription@@UAGJABU_GUID@@PAPAX@Z @ 0x69A5AA40
 * Callers:
 *     ?QueryInterface@CTopViewDescription@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9C50 (-QueryInterface@CTopViewDescription@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTopViewDescription@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A9C60 (-QueryInterface@CTopViewDescription@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTopViewDescription::QueryInterface(CTopViewDescription *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CTopViewDescription::QueryInterface'::`2'::qit, riid, ppv);
}
