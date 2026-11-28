/*
 * XREFs of ?QueryInterface@CContextMenuOnHMENU@@UAGJABU_GUID@@PAPAX@Z @ 0x69CB6E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContextMenuOnHMENU::QueryInterface(CContextMenuOnHMENU *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6982ADA8, riid, ppv);
}
