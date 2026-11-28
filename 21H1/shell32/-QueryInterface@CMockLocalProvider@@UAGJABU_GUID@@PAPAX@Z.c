/*
 * XREFs of ?QueryInterface@CMockLocalProvider@@UAGJABU_GUID@@PAPAX@Z @ 0x69CAE680
 * Callers:
 *     ?QueryInterface@CMockLocalProvider@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3F80 (-QueryInterface@CMockLocalProvider@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMockLocalProvider::QueryInterface(CMockLocalProvider *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E7C8, riid, ppv);
}
