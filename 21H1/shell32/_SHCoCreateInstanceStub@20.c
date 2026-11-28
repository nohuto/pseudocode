/*
 * XREFs of _SHCoCreateInstanceStub@20 @ 0x69960E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCoCreateInstanceStub(
        PCWSTR pszCLSID,
        const CLSID *pclsid,
        IUnknown *pUnkOuter,
        const IID *const riid,
        void **ppv)
{
  return SHCoCreateInstance(pszCLSID, pclsid, pUnkOuter, riid, ppv);
}
