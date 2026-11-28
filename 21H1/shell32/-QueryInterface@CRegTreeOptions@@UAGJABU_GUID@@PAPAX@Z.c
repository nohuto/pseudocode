/*
 * XREFs of ?QueryInterface@CRegTreeOptions@@UAGJABU_GUID@@PAPAX@Z @ 0x69B9BDC0
 * Callers:
 *     ?QueryInterface@CRegTreeOptions@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AEE30 (-QueryInterface@CRegTreeOptions@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRegTreeOptions::QueryInterface(CRegTreeOptions *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DC60, riid, ppv);
}
