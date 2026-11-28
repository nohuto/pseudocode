/*
 * XREFs of ?QueryInterface@CMVPRichEditOleCallback@@UAGJABU_GUID@@PAPAX@Z @ 0x69B3A5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMVPRichEditOleCallback::QueryInterface(CMVPRichEditOleCallback *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69827BE0, riid, ppv);
}
