/*
 * XREFs of ?QueryInterface@CSimpleEnumString@@UAGJABU_GUID@@PAPAX@Z @ 0x69CF5810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSimpleEnumString::QueryInterface(CSimpleEnumString *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CSimpleEnumString::QueryInterface'::`2'::qit, riid, ppv);
}
