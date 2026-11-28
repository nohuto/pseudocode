/*
 * XREFs of ?QueryInterface@CPrintersBindInfo@@UAGJABU_GUID@@PAPAX@Z @ 0x6996D720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPrintersBindInfo::QueryInterface(CPrintersBindInfo *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980B8EC, riid, ppv);
}
