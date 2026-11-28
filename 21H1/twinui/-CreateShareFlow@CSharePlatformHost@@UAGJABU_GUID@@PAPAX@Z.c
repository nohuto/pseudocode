/*
 * XREFs of ?CreateShareFlow@CSharePlatformHost@@UAGJABU_GUID@@PAPAX@Z @ 0x10367390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSharePlatformHost::CreateShareFlow(CSharePlatformHost *this, IID *riid, LPVOID *ppv)
{
  return CoCreateInstance(&CLSID_ShareFlow, 0, 4u, riid, ppv);
}
