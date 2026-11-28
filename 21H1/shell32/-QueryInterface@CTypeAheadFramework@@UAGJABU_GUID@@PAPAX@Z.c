/*
 * XREFs of ?QueryInterface@CTypeAheadFramework@@UAGJABU_GUID@@PAPAX@Z @ 0x69CA9520
 * Callers:
 *     ?QueryInterface@CTypeAheadFramework@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3F10 (-QueryInterface@CTypeAheadFramework@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTypeAheadFramework@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3F20 (-QueryInterface@CTypeAheadFramework@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTypeAheadFramework@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B3F30 (-QueryInterface@CTypeAheadFramework@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTypeAheadFramework::QueryInterface(CTypeAheadFramework *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E758, riid, ppv);
}
