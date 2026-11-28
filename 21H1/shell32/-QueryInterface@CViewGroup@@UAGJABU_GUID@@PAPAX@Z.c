/*
 * XREFs of ?QueryInterface@CViewGroup@@UAGJABU_GUID@@PAPAX@Z @ 0x69C032A0
 * Callers:
 *     ?QueryInterface@CViewGroup@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B1F30 (-QueryInterface@CViewGroup@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CViewGroup::QueryInterface(CViewGroup *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69829EA8, riid, ppv);
}
