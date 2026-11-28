/*
 * XREFs of ?QueryInterface@CACJobManager@@UAGJABU_GUID@@PAPAX@Z @ 0x69C55480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CACJobManager::QueryInterface(CACJobManager *this, IID *riid, void **ppv)
{
  return QISearch(
           this,
           &`CoCreateInstanceAsSystemTelemetry::TaskServerStart::StopActivity'::`28'::_tlgActivityPrivacyTag,
           riid,
           ppv);
}
