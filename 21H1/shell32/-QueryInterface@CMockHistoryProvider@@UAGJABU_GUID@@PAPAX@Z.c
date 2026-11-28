/*
 * XREFs of ?QueryInterface@CMockHistoryProvider@@UAGJABU_GUID@@PAPAX@Z @ 0x69CAE660
 * Callers:
 *     ?QueryInterface@CMockHistoryProvider@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3F70 (-QueryInterface@CMockHistoryProvider@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMockHistoryProvider::QueryInterface(CMockHistoryProvider *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E7A8, riid, ppv);
}
