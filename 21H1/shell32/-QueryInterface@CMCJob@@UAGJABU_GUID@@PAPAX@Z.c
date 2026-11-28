/*
 * XREFs of ?QueryInterface@CMCJob@@UAGJABU_GUID@@PAPAX@Z @ 0x69C3D890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMCJob::QueryInterface(CMCJob *this, IID *riid, void **ppv)
{
  return QISearch(
           (char *)this - 16,
           &`CoCreateInstanceAsSystemTelemetry::TaskServerStart::StopActivity'::`28'::_tlgActivityPrivacyTag,
           riid,
           ppv);
}
