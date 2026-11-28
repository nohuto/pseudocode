/*
 * XREFs of ?QueryInterface@CUserAssist@@UAGJABU_GUID@@PAPAX@Z @ 0x699668E0
 * Callers:
 *     ?QueryInterface@CUserAssist@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3C80 (-QueryInterface@CUserAssist@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUserAssist::QueryInterface(CUserAssist *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980B524, riid, ppv);
}
