/*
 * XREFs of ?QueryInterface@CThumbnailAdornerFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x698C3720
 * Callers:
 *     ?QueryCachedObject@CCachedSTAObject@@QAEJABU_GUID@@PAPAX@Z @ 0x6992307D (-QueryCachedObject@CCachedSTAObject@@QAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CThumbnailAdornerFactory::QueryInterface(CThumbnailAdornerFactory *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CThumbnailAdornerFactory::QueryInterface'::`2'::qit, riid, ppv);
}
