/*
 * XREFs of ?QueryInterface@CCommonLayoutModifier@@UAGJABU_GUID@@PAPAX@Z @ 0x698F6820
 * Callers:
 *     ?QueryInterface@CCommonLayoutModifier@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE5D0 (-QueryInterface@CCommonLayoutModifier@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommonLayoutModifier::QueryInterface(CCommonLayoutModifier *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980A8F0, riid, ppv);
}
