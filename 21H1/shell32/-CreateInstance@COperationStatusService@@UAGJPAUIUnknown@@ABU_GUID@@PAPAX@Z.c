/*
 * XREFs of ?CreateInstance@COperationStatusService@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B1CBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall COperationStatusService::CreateInstance(
        COperationStatusService *this,
        struct IUnknown *a2,
        IID *riid,
        void **ppv)
{
  int v4; // ecx

  v4 = -2147221232;
  *ppv = 0;
  if ( !a2 )
    return QISearch((char *)this - 32, &`COperationStatusService::QueryInterface'::`2'::qit, riid, ppv);
  return v4;
}
