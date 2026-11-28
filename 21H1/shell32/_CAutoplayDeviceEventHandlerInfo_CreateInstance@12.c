/*
 * XREFs of _CAutoplayDeviceEventHandlerInfo_CreateInstance@12 @ 0x69B53A60
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CAutoplayDeviceEventHandlerInfo@@SGJABU_GUID@@PAPAX@Z @ 0x69B4DF72 (-CreateInstance@CAutoplayDeviceEventHandlerInfo@@SGJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CAutoplayDeviceEventHandlerInfo_CreateInstance(int a1, const IID *a2, void **a3)
{
  return CAutoplayDeviceEventHandlerInfo::CreateInstance(a2, a3);
}
