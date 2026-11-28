/*
 * XREFs of ?QueryInterface@COperationStatusService@@UAGJABU_GUID@@PAPAX@Z @ 0x69B20090
 * Callers:
 *     ?QueryInterface@COperationStatusService@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AD1D0 (-QueryInterface@COperationStatusService@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COperationStatusService@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AD1E0 (-QueryInterface@COperationStatusService@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COperationStatusService@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AD1F0 (-QueryInterface@COperationStatusService@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall COperationStatusService::QueryInterface(COperationStatusService *this, IID *riid, void **ppv)
{
  return QISearch((char *)this - 24, &`COperationStatusService::QueryInterface'::`2'::qit, riid, ppv);
}
