/*
 * XREFs of ?QueryInterface@CInfoTip@@UAGJABU_GUID@@PAPAX@Z @ 0x69A85BF0
 * Callers:
 *     ?QueryInterface@CInfoTip@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA310 (-QueryInterface@CInfoTip@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CInfoTip@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA320 (-QueryInterface@CInfoTip@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CInfoTip::QueryInterface(CInfoTip *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981CF10, riid, ppv);
}
