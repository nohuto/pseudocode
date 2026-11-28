/*
 * XREFs of ?QueryInterface@CCachedSTAObject@@UAGJABU_GUID@@PAPAX@Z @ 0x69964A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCachedSTAObject::QueryInterface(CCachedSTAObject *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCachedSTAObject::QueryInterface'::`2'::qit, riid, ppv);
}
